#include<stdio.h>
int main(){
	int n , arr[100], choice, max, valueAdd,indexAdd,indexDelete,temp,k;
	do{
		printf("1.nhap so phan tu va gia tri cho tung phan tu:\n");
		printf("2.in ra cac phan tu trong mang:\n");
		printf("3.in cac phan tu so chan trong mang:\n");
		printf("4.in ra gia tri lon nhat trong mang:\n");
		printf("5.them moi mot phan tu vao vi tri cu the:\n");
		printf("6.xoa phan tu tai vi tri cu the:\n");
		printf("7.sap xep theo thu tu giam dan Insertion sort:\n");
		printf("8.kiem tra su ton tai trong mang:\n");
		printf("9.in ra cac phan tu xuat hien dung 1 lan trong mang:\n");
		printf("10.tim va in cac cap phan tu trong mang co tong bang k:\n");
		printf("moi nhap lua chon cua ban:");
		scanf("%d",&choice);
		switch(choice){
			case 1:
				printf("so phan tu cua mang:");
				scanf("%d",&n);
				for(int i=0;i<n;i++){
					printf("phan tu arr[%d]:",i);
					scanf("%d",&arr[i]);
					}break;
			
			case 2:
				printf("hien thi cac phan:\n");
				for(int i=0;i<n;i++){
					printf("phan tu arr[%d]=%d\n",i,arr[i]);
					}printf("\n");
					break;
			
			case 3:
				printf("so chan trong mang:\n");
				for(int i=0;i<n;i++){
					if(arr[i] % 2 == 0)
					printf("%d",arr[i]);
					}printf("\n");
					break;
			
			case 4:
				printf("gia tri lon nhat trong mang:");
				max = arr[0];
				for(int i=0; i<n;i++){
					if(arr[i]>max)
					max=arr[i];
					}printf("%d\n",max);
					break;
			
			case 5:
				printf("phan tu muon chen:");
				scanf("%d",&indexAdd);
				printf("vi tri muon chen:");
				scanf("%d",&valueAdd);
				for(int i=n;i>valueAdd;i--){
					arr[i]=arr[i-1];
				}
				n++;
				arr[indexAdd]=valueAdd;
				break;
			
			case 6:
				printf("phan tu vi tri muon xoa:");
				scanf("%d",&indexDelete);
				for(int i=indexDelete;i<n;i++){
				arr[i]=arr[i+1];
				}
				n--;
				break;
			
			case 7:
				for(int i=0;i<n;i++){
					for(int j =0;j<n-i-1;j++){
						if(arr[j]>arr[j+1]);
						 temp=arr[j];
						arr[j]=arr[j+1];
						arr[j+1]=temp;
		}
		}
				break;
			case 8:
				for(int i =0;i<n-1;i++){
				for(int j=0;j<n-i-1;i++){
				if(arr[j]=k);
					temp=arr[j];
					arr[j]=arr[j+1];
					arr[j+1]=temp;
		}
		}
				break;
			case 9:
				printf("ket thuc chuong trinh\n");
				break;
			default:
				printf("lua chon khong hop le");
				}
	}while(choice != 0);
	return 0;
}
