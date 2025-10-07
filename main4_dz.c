#include <stdio.h>
#include <locale.h>
#define _CRT_SECURE_NO_WARNINGS

int main()
{
	setlocale(LC_CTYPE, "RUS");
	int a;
	int b;
	scanf("%d", &a);
	scanf("%d", &b);
	int F = (a % 2 == 0 && b % 2 != 0 || a % 2 != 0 && b % 2 == 0);
	printf("%d",F);
	getchar();
}