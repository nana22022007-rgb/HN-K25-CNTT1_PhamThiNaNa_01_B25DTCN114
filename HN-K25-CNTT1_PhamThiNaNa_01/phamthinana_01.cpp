#include<stdio.h>
int main(){
	int i,j,choice,size,min,indexAdd,valueAdd,indexDelete,tmp,indexMin,valueSearch,left,right,mid,indexMax;
	int arr[100];
	do{
		printf("\n********************MENU********************\n");
		printf("1.Nhap so luong phan tu va gia tri tung phan tu cua mang\n");
		printf("2.In ra cac gia tri cac phan tu trong mang\n");
		printf("3.In ra cac so nguyen to co trong mang\n");
		printf("4.Tim gia tri nho nhat trong mang\n");
		printf("5.Them moi mot phan tu vao vi tri cu the\n");
		printf("6.Xoa phan tu tai mot vi tri cu the\n");
		printf("7.Sap xep mang theo thu tu tang dan\n");
		printf("8.Kiem tra su ton tai cua phan tu co trong mang \n");
		printf("9.In mang sao cho toan bo so le dung truoc, so chan dung sau nhung khong doi thu tu cac so chan le ban dau\n");
		printf("10.Sap xep mang theo thu tu nguoc lai\n");
		printf("11.Thoat\n");
		printf("Lua chon cua ban: ");
		scanf("%d",&choice);
		switch(choice){
			case 1:
				printf("Nhap so luong phan tu: ");
				scanf("%d",&size);
				for(i=0;i<size;i++){
					printf("arr[%d]= ",i);
					scanf("%d",&arr[i]);
				}
				break;
			case 2:
				printf("Cac phan tu trong mang hien tai: ");
				for(i=0;i<size;i++){
					printf("%d\t",arr[i]);
				}
				break;
			case 3:
				printf("Cac so nguyen to trong mang la: ");
				break;
			case 4:
				min = arr[0];
				for(i=1;i<size;i++){
					if(min>arr[i]) min=arr[i];
				}
				printf("Gia tri nho nhat trong mang la: %d",min);
				break;
			case 5:
				printf("Nhap vi tri index ma ban muon them: ");
				scanf("%d",&indexAdd);
				printf("Nhap gia tri ma ban muon them: ");
				scanf("%d",&valueAdd);
				for(i=size;i>indexAdd;i--){
					arr[i]=arr[i-1];
				}
				size++;
				arr[indexAdd]=valueAdd;
				break;
			case 6:
				
				printf("Nhap vi tri index ma ban muon xoa: ");
				scanf("%d",&indexDelete);
				for(i=indexDelete;i<size;i++){
					arr[i]=arr[i+1];
				}
				size--;
				break;
			case 7:
				for(i=0;i<size-1;i++){
					indexMin=i;
					for(j=i+1;j<size;j++){
						if(arr[indexMin]>arr[j]){
							indexMin=j;
						}
					}
					if(indexMin!=i){
						tmp=arr[i];
						arr[i]=arr[i+1];
						arr[i+1]=tmp;
					}
					
				}
				printf("Mang duoc sap xep lai la: ");
				for(i=0;i<size;i++){
					printf("%d\t",arr[i]);
				}
				break;
			case 8:
				break;
			case 9:
				break;
			case 10:
			    for(i=0;i<size-1;i++){
					indexMax=i;
					for(j=i+1;j<size;j++){
						if(arr[indexMax]<arr[j]){
							indexMax=j;
						}
					}
					if(indexMax!=i){
						tmp=arr[i];
						arr[i]=arr[i+1];
						arr[i+1]=tmp;
					}
					
				}
				printf("Mang duoc sap xep lai la: ");
				for(i=0;i<size;i++){
					printf("%d\t",arr[i]);
				}
				break;
			case 11:
				printf("Ket thuc chuong trinh!");
				break;
		}
	}while(choice!=11);
}
