#include<stdio.h>

int main(){
	int num1, num2,i;
	int ans1=0, quotient=0;
	
	printf("Enter first number you want to mulptiply and divide: ");
	scanf("%d",&num1);
	
	printf("\nEnter second number you want to mulptiply and divide: ");
	scanf("%d",&num2);
	
	for(i=0; i<num2; i++){
		ans1 = ans1 + num1;
	}
	printf("mulitplication result: %d\n",ans1);
	
	int ans2= num1;
	while(ans2>=num2){
		ans2=ans2-num2;
		quotient++;
	}
	printf("division result: %d\n",quotient);
	
	return 0;
}
