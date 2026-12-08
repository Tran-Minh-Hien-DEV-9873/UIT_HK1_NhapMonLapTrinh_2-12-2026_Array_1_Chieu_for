#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int i,a[] = {1,2,45,7,8};
//	printf("%d", a[0]);
//	printf("%d", a[1]);
	
	for(i = 0; i < 5;i++)
	{
		printf("Nhap gia tri phan tu mang: ");
		scanf("%d \n",&a[i]);
	}
	
	for(i = 0; i < 5;i++)
	{
		printf("%d",a[i]);
	}	
	return 0;
}
