#include<stdio.h>
int main(void)
{
	int marks;
	printf("ENTER MARKS: ");
	if(scanf("%d", &marks) != 1) {
		printf("Error: Invalid input!");
	}
	if(marks >=80 && marks <= 100){
	printf("GRADE: A");
	else if(marks >= 70 && marks <= 79)
	printf("GRADE: B");
	elseif(marks >= 60 && marks <= 69)
	printf("GRADE: C")
	elseif(marks >= 50 && marks <= 59)
	printf("GRADE: D");
	else if(marks >= 0 && marks <= 49)
	printf("GRADE: F");
	else
	printf("Invalid marks! Input marks between 0 and 100.");
 return 0;
}
 

	
}
