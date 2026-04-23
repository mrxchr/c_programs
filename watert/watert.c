#include <stdio.h>

int main(void)
{
	int a = 0;
	int amount = 0;
	int amounta =0;

	FILE *fptr; 
	fptr = fopen("data.txt", "r");
					
	if (fptr == NULL){
		printf("Error opening file\n");
		return 1;
	}	
	fscanf(fptr, "%i",&amount);

	fclose(fptr);
	
	printf("Press 1 to enter water amount and 2 to view amount drank \n");
	printf("Press 3 to save, 4 to reset and 0 to quit \n");

	scanf("%i",&a);

	while (a!=0){
		if (a==1){
			printf("Enter the amount in ml: \n");
			scanf("%i",&amounta);
			amount = amounta + amount;
			printf("Total amount drunk: %i\n",amount);
		}
		
		else if (a==2) {
			printf("Total amount drunk: %i\n",amount);
		}
		
		else if (a==3) {
			FILE *fptr;
			fptr = fopen("data.txt", "w");

			if (fptr == NULL){
				printf("Error opening file\n");
				return 1;
			}	
			fprintf(fptr, "%i", amount);
			fclose(fptr);
		}
		
		else {
		FILE *fptr;
		fptr = fopen("data.txt", "w");
				
		if (fptr == NULL){
			printf("Error opening file\n");
			return 1;
			}	
			fprintf(fptr, "%i", NULL);
			fclose(fptr);
			amount = 0;
		}
		
		printf("\nPress 1 to enter water amount and 2 to view amount drank \n");
		printf("Press 3 to save, 4 to reset and 0 to quit \n");
		scanf("%i",&a);	
	}
	return 0;
	
}
