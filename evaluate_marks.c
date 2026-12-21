#include<stdio.h>
int main(void)
{
	int marks;
	printf("ENTER STUDENT MARKS: ");
	if(scanf("%d", &marks) != 1) {
		printf("Error: Invalid input for marks!");
		return 1;
	}
	if(marks >=50 && marks <= 100){
	printf("You have passed!");
	printf("\nCongratulations!!!");
}

 else if(marks >= 0 && marks <= 49) {
 	printf("You have failed!");
 	printf("\nYou can try again!!!");
 }
 else {
 printf("Invalid marks!!!\nEnter marks btn 0-100");
}
 return 0;
}
 

