#include <locale.h>
#include <stdio.h>

void date()
{
	puts("     *      _     _   _     _   _              *");
	puts("     *   |  _|   | |  _|   | | |_|             *");
	puts("     *   | |_  . |_| |_  . |_| |_|             *");
}
void name()
{
	puts("     * * * * * * * * * * * * * * * * * * * * * *");
	puts("     *                                         *");
	puts("     * тема: Разработка консольного приложения *");
	puts("     *                                         *");
	puts("     *   Выполнил: Кириченко А. А.             *");
}
void main()
{
	setlocale(LC_ALL, "RUS");
	puts("");
	puts("");
	name();
	date();
	puts("     *                                         *");
	puts("     * * * * * * * * * * * * * * * * * * * * * *");
	getchar();
}