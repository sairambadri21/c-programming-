#include<stdio.h>
int main()
{
	int n,i,MULT=1;
	printf("enter a value\n");
	scanf("%d",&n);
	i=1;
	while(i<=n)
	{
		MULT=MULT*i;
		i++;
	}
	{
	
	printf("FACTORIAL=%d\n",MULT);
}
		return 0;
}

