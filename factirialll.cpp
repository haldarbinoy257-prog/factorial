#include<stdio.h>
int main()
{   int n,i; 
	int factorial=1;
	printf("enter positive integer: ");
	scanf("%d",&n);
	if(n<0){
		printf("factorial is not define for nagetive number.\n");
		
	}
	else{
		for(i=1;i<=n;i++){
			factorial *=i;
		}
		printf("factorial of %d=%d\n",n,factorial);
	}
	return 0;    
}
