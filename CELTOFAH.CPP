#include<stdio.h>           //header file
#include<conio.h>
void main()                 //function
{	/*Program to convert celcius into Fahrenheit.*/
	int a,b;
	clrscr();
	printf(" Enter the number of celcius ");
	scanf("%d", &a);    //input
	b = (9/5*a)+32;
	printf(" %dcelcius = %dfahrenheits.\n", a,b);
	getch();
}