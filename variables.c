#include<stdio.h>
int main()
{
	int a=3;
	float b=5.1f;
	double c=4.9;
	char name[] ="Tashy";
	printf("Hi %s!\n", name);
	printf("You have a %.1f GPA\n", c);
	printf("You made it to the top %.1f%%\n",b);
	printf("You are number %d", a);
}