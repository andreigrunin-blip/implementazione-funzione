#include <stdio.h>
int main()
{
	int n;
	printf("Inserisci un numero: ");
	scanf("%d", &n);
	if(n<0)
	{
		printf("valore di n = -1");
	}
	else
	{
		if(n>0)
		{
			printf("valore di n = 1");
		}
		else
		{
			if(n==0)
			{
				printf("valore di n = 0");
			}
		}
	}
}
