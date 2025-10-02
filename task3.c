#include<stdio.h>

int main(){
	int n,first, last;
	printf("Enter number: ");
	scanf("%d", &n);
	
	last = n%10;
	first=n;
	
	while(first>=10){
		first = first / 10;
	}
	
	printf("First digit is %d\n",first);
	printf("Last digit is %d\n",last);
	printf("Sum is %d\n",first+last);
	
	return 0;
}
