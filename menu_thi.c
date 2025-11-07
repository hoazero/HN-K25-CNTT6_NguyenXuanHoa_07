#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(){
	int a[100], n = 0, choce, i, j, temp;
	do{
		printf("\n======================MENU======================\n");
		printf("1. nhap gia tri phan tu va gia tri tung phan tu cho mang\n");
		printf("2. in ra gia tri cac phan tu trong mang\n");
		printf("3. tinh tong trung binh cua tat ca phan tu trong mang\n");
		printf("4. in ra gia tri nho nhat cua cua cac phan tu trong mang\n");
		printf("5. them moi phan tu vao dau mang\n");
		printf("6. xoa phan tu tai vi tri cu the(nguoi dung nhap)\n");
		printf("7. sap sep mang theo thu tu giam dan\n");
		printf("8. kiem tra su ton tai cua phan tu trong mang\n");
		printf("9. in ra cac phan tu xuat hien dung 1 lan trong mang\n");
		printf("10. cap nhat tat ca so am trong mang thanh so doi cua no\n");
		printf("0. thoat\n");
		printf("moi nhap lua chon cua ban\n");
		scanf("%d", &choce);
		
		switch(choce){
			case 1:{
				printf("nhap so luong phan tu trong mang\n");
				scanf("%d", &n);
				if(n < 0||n > 100){
					printf("so luong ko hop le\n");
					break;
					n = 0;
				}
				for(i = 0; i < n; i++){
					printf("arr[%d] = ", i);
					scanf("%d", &a[i]);
				}
				
				
				break;
			}
			case 2:{
				if(n == 0){
					printf("hay nhap mang truoc\n");
					break;
				}
				printf("mang hien tai la \n");
				for(i = 0; i < n; i++){
					printf("%d ", a[i]);
				}
				
				break;
			}
			case 3:{
				if(n == 0){
					printf("hay nhap mang truoc\n");
					break;
				}
				int sum;
				for(i = 0; i < n; i++){
					a[i] = pow(a[i], 2);
					sum = sum + a[i];
					}
					
				
				printf("tong binh phuong la %d\n", sum);
				
				break;
			}
			case 4:{
				if(n == 0){
					printf("hay nhap mang truoc\n");
					break;
				}
				int min = a[0];
				for(i = 0; i < n; i++){
					if(a[i] < min){
						min = a[i];
					}
				}
				printf("gia tri nho nhat bang %d \n", min);
				break;
			}
			case 5:{
				if(n >=100){
					printf("mang da day \n");
					break;
				}
				int val;
				printf("nhap gia tri can them \n");
				scanf("%d", &val);
				for(i = n; i >= 0; i--){
					a[i] = a[i-1];
				}
				a[0] = val;
				n++;
				printf("mang da them thanh cong\n");
				break;
			}
			case 6:{
				if(n == 0){
					printf("hay nhap mang truoc\n");
					break;
				}
				int pos;
				printf("nhap vi tri can xoa \n");
				scanf("%d", &pos);
				if(pos < 0||pos > n){
					printf("vi tri khong hop le\n");
					break;
				}
				
				for(i = pos; i < n-1;i++){
					a[i] = a[i + 1];
				}
				n--;
				printf("da xoa thanh cong\n");
				
				break;
			}
			case 7:{
				if(n==0){
					printf("hay nhap mang truoc \n");
					break;
				}
				int key;
				for(i = 1; i < n; i++){
					key = a[i];
					j = i - 1;
					while(j >= 0 && a[j] > key){
						a[j + 1] = a[j];
						j--;
					}
					a[j + 1] = key;
				}
				printf("mang da duoc sap xep\n");
				break;
			}
			case 8:{
				if(n==0){
					printf("hay nhap mang truoc\n");
					break;
				}
				int val, pos, check = 0;
				printf("nhap gia tri can tim\n");
				scanf("%d", &val);
				for(i = 0; i < n;i++){
					if(a[i] == val){
						pos = i;
						check = 1;
					}
				}
				if(check == 1){
					printf("so %d duoc tim thay o vi tri %d\n", val, pos);
				}else{
					printf("so %d khong duoc tim thay \n", val);
				}
				break;
			}
			case 9:{
				int count = 0;
				printf("cac so xuat hien 1 lan la\n");
				for(i = 0; i < n; i++){
					count++;
				}
				if(count==1){
					printf("%d", a[i]);
				}
				break;
			}

		    case 0:{
		    	printf("chuong trinh ket thuc\n");
				break;
			}
		    default:{
		    	printf("lua chon ko hop le \n");	
				break;
			}
		    }
		

	}while(choce != 0);
	
	
	return 0;
}

