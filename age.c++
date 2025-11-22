#include<stdio.h>
int main() {
	
	int age[5];
	float average;
	int i;
	int total=0;
	 int minage =999999;
	 int maxage =999999;
	
	for(i=0; i<5; i++) {
		printf("Enter  the Age of 5 people: \n");
		scanf("%d" ,&age[i]);
	
		total += age[i];
			
	
	if(age[i] < minage) {
		minage =age[i];
		
	}
	
	if(age[i]>maxage) {
		maxage =age[i];
		
	}	
	
	}
average = total/5.0;
	

	
	printf("The lowest age is %d :", minage);
	printf("The  Average is  %d :", average);
	printf("The largest age is %d", maxage);
	return 0;
	
}
