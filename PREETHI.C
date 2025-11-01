#include<stdio.h>
#include<conio.h>
void main()
{
int a,b,multiplication,addition,subtraction,division;
clrscr();
printf("enter the a,b values \n");
scanf("%d%d",&a,&b);
multiplication=a*b;
printf("the multiplication %d:\n",multiplication);
addition=a+b;
printf("the addition %d:\n",addition);
subtraction=a-b;
printf("the subtraction %d:\n",subtraction);
division=a/b;
printf("the division %d:\n",division);
getch();
}