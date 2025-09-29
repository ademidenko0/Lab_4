#include <stdio.h>
#include <locale.h>

int task1();
int task2();
int task3();
int task();

void main()
{
	setlocale(LC_ALL, "RUS");
	task3();
}

int task1()
{
	char c;
	int i;
	float f;
	double d;
	puts("Введите значение переменной с типом char");
	scanf("%c", &c);
	puts("Введите значение переменной с типом int");
	scanf("%d", &i);
	puts("Введите значение переменной с типом float");
	scanf("%f", &f);
	puts("Введите значение переменной с типом double");
	scanf("%lg", &d);
	printf("Значение c равно %c\nЗначение i равно %d\nЗначение f равно %f\nЗначение d равно %lg\n\n", c, i, f, d);

	double res1 = f - (int)f;
	printf("Целая часть вещественного числа равна %d, дробная часть вещественного числа равна %lg\n\n", (int)f, res1);

	printf("Десятичный код введенного символа: %d\n", c);
	printf("Шестнадцатеричный код введенного символа: 0x%X\n\n", c);

	double res2 = 1.0 / i;
	printf("Десятичное число, соответствуещее 1/%d равно %lg\n", i, res2);
}

int task2()
{
	int a = 11, b = 3;
	printf("(float)a/b = %f\n", (float)a / b);
	printf("(double)a/b = %lf\n\n", (double)a / b);

	printf("(float)a/(float)b = %f\n", (float)a / (float)b);
	printf("(double)a/(double)b = %lf\n\n", (double)a / (double)b);

	printf("(float)(a/b) = %f\n", (float)(a / b));
	printf("(double)(a/b) = %lf\n\n", (double)(a / b));

}

int task3()
{
	int num;
	puts("Введите целое трёхзначное число:");
	scanf("%d", &num);
	printf("Последняя цифра числа - %d, первая - %d, сумма цифр равна %d\n", num%10, num/100, (num/100 + (num/10%10) + num%10));
	printf("Ваше число, записанное наоборот - %d", ((num%10*100) + ((num/10%10)*10) + num/100));
}
