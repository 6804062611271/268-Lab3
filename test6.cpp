#include <stdio.h>

int main(){
	
	int score;
	scanf("%d",&score);
	if (score >= 85 && score < 101) {
		printf("A");	
	} else if (score >= 75 && score < 101) {
		printf("B");
	} else if (score >= 68 && score < 101){
		printf("C\n");
		printf("%d = %s",75-score,"grade B");
	} else if (score >= 55 && score < 101){
		printf("D");
	} else if(score <55) {
		printf("F");
	} else {
		printf("error score");
	}
}
