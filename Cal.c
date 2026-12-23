#include<stdio.h>

int main(void) {

	char op;
	double a, b;
	
	printf("Enter an operator (+, -, *, /): ");
	scanf(" %c", &op);

	printf("Enter two numbers: ");
	scanf("%lf %lf", &a, &b);

	switch (op){
		case '+': printf("%.2f\n", a+b); break;
		case '-': printf("%.2f\n", a-b); break;
		case '*': printf("%.2f\n", a*b); break;
		case '/': 
			if (b==0){
				printf("Cannot divide by zero.\n");
				return 1;
			}
			printf("%.2f\n", a/b); break;
		default: printf("Invalid input.\n");
	}
	return 0;
}
