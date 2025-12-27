#include <stdio.h>

int main()
{
	int benimmatrisim[2][3] = {{2,5,8} , {7,9,1}};
	
	int i , j;
	
	for(i=0; i < 2; i++){
		for(j=0; j < 3; j++){
			printf("%d", benimmatrisim[i][j]);
		}
		printf("\n");
	}
	return 0;
}