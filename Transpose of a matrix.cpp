#include <stdio.h>
int main(void){
	int i,j;
	int r,c;
	printf("Enter the row and column for the matrix");
	scanf("%d %d",&r,&c);
	int matrix[r][c];
	for(i = 0; i < r;i++){
		for(j = 0; j < c; j++){
			printf("Enter array elements: ");
			scanf("%d ",&matrix[i][j]);
		}
	}
	int transpose[r][c];
		for(i = 0; i < r;i++){
			for(j = 0; j < c; j++){
				transpose[j][i] = matrix[i][j];
		}
	}
		printf("--------Transpose of the matrix is:-------- \n");
		for(i = 0; i < c;i++){
			for(j = 0; j < r; j++){
				printf("%d ",transpose[i][j]);
			}
		printf("\n");
		}
	printf("--------Original Matrix was:-------- \n");
	for(i = 0; i < r;i++){
			for(j = 0; j < c; j++){
				printf("%d ",matrix[i][j]);
			}
		printf("\n");
		}
	return 0;
}
