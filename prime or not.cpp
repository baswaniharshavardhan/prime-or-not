#include<stdio.h>
int main()
{
	int i,n,factors=0;
	printf("enter an integer:");
	scanf("%d",&n);
	while(i<=n)
	{
		if(n%i==0)
		{
			factors=factors+i;
		}
		i++;
	}
	if(factors==2)
	printf("prime");
	else
	printf("not a prime");
	return 0;
}
