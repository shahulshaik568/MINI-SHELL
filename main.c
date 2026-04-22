/*
name shaik shahul
date: 7/1/26
project minishell with few requirements*/
#include"header.h"

char prompt[100]="Minishell$: ";
char input_string[100];

int main()
{
	system("clear");
	
	scan_input(prompt,input_string);
}
