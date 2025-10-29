#include <stdio.h>
int main () {
	int number1,number2;
	printf("nhap so nguyen duong: ");
	scanf("%d",&number1);
	printf("nhap so nguyen duong: ");
	scanf("%d",&number2);
	
	if( number1 <0 || number2 <0) {
		printf("loi du lieu .Vui long nhap lai: ");
		scanf("%d%d",&number1,&number2);
	}
	int temp_number1= number1;
	int temp_number2= number2;
	while (temp_number1!=temp_number2) {
	    if(temp_number1 > temp_number2){
		   temp_number1= temp_number1- temp_number2;
		} else {
			temp_number2= temp_number2 -temp_number1;
		}
	}
	printf("uoc chung nho nhat la:%d",temp_number1);

	
	return 0;
}
