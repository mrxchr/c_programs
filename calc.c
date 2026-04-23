#include <stdio.h>

int main(void)
{
	double cap = 0;
	double  rate = 0;
	double amort = 0;
	int t = 0;
	int i = 1;

	printf("Enter loan capital: ");
	scanf("%lf",&cap);
	
	printf("Enter rate (in decimal form): ");
	scanf("%lf", &rate);

	printf("Enter amortation: ");
	scanf("%lf",&amort);
	
	printf("Enter time (in years): ");
	scanf("%i",&t);

	for (i=1; i<t+1; i++ ) {
		cap = (cap * (1 + rate)) - amort;
	
	}
	
	printf("Amount: %lf", cap);
	
	
	
}
