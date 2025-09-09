#include <locale.h>
#include <stdio.h>
void main()
{
	setlocale(LC_ALL, "RUS");
	puts("Моя программа");
	puts("Нажмите Enter для продолжения...");
	getchar();
	puts("Hello world!");
}