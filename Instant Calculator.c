#include <stdio.h>

int main()
{
	float a,b;
	printf("masukkan angka pertama : ");
	scanf("%f", &a);
	printf("masukkan angka kedua : ");
	scanf("%f", &b);
	printf("sum : %.2f\n", a+b);
	printf("difference : %.2f\n", a-b);
	printf("product : %.2f\n", a*b);
	if(b!=0)
	{
		printf("quotient : %.2f\n", a/b);
		printf("remainder : %d\n", (int)a%(int)b);
	}
	else
	{
		printf("Divided by zero detected. Can't count the quotient and the remainder\n");
	}
	return 0;
}
