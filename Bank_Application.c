#include <stdio.h>
#include <stdlib.h>

const int username = 123456;
const int pass = 654321;

void welcome();
int login();
void showMenu();
void tmpInfo();
void tmpTime();
int tmpHour();
int tmpMin();
int tmpSec();

int main(){
	srand(0);
	welcome();
	if(login() != 0) return 0;
	showMenu();
	printf("Thanks for use our application!\n");
	return 0;
}

void welcome(){
	printf("<--------------------------->\n");
	printf("Welcome our Bank application!\n");
	printf("<--------------------------->\n");
	printf("Hello %d\n", username);
}

int login(){
	int TmpUsername;
	printf("Enter your username: ");
	scanf("%d", &TmpUsername);

	if(TmpUsername != username){
		printf("Your username is wrong!\n");
		return 1;
	}
	
	int count = 3;

	while(count){
		int TmpPass;
		printf("<--------------------------->\n");
		printf("Enter your password: ");
		scanf("%d", &TmpPass);

		if(TmpPass != pass){
			--count;
			printf("Your password is wrong!\nTry again (%d attempts)\n", count);
			continue;
		}else{
			printf("You successefuly login to your account!\n");
			return 0;
		}
	}

	printf("Your account has been blocked!\n");
	return 1;
}

void showMenu(){
	int flag = 1;
	while(flag){
		printf("<--------------------------->\n");
		printf("1. Show information:\n");
		printf("2. Show time:\n");
		printf("3. exit:\n");
		printf("<--------------------------->\n");
		int choose;
		printf("Enter your choose: ");
		scanf("%d", &choose);
		switch(choose){
			case 1:
				tmpInfo();
				break;
			case 2:
				tmpTime();
				break;
			case 3: 
				flag = 0;
				break;
			default:
				printf("Wrong!\n");
		}
	}
}

void tmpInfo(){
	printf("---Username: %d\n", username);
}

int tmpHour(){
	return rand() % 24;
}

int tmpMin(){
	return rand() % 60;
}

int tmpSec(){
	return rand() % 60;
}

void tmpTime(){
	printf("---Time now: %d:%d:%d \n", tmpHour(), tmpMin(), tmpSec());
}
