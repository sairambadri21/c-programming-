#include<stdio.h>
int main()
{
	int a,b,sum,sub,mul,mod;
	float div;
	printf("enter two values to perform arthmetic operiation\n");
	scanf("%d%d,&a,&b");
    add=a+b;
	sub=a-b;
	mul=a*b;
	mod=a%b;
	div=(float)(a/b);
	printf("sum=%d\nsubtraction=%d\nmultiplication=%d\nremainder=%d\n");
	printf("div=%f\n",div);
	return 0;
}
