#include<stdio.h> 

    int main (){
    int n= 99, choise , index , value;
    int arr[n];

    do{
        printf ("\n_______quan ly danh sach so nguyen_______\n");
        printf ("1.nhap phan tu vao mang\n");
        printf ("2.hien thi mang\n");
        printf ("3.tinh tong cac phan tu trong mang\n");
        printf ("4. them phan tu vao vi tri bat ki \n");
        printf ("5.xoa phan tu o vi tri bat ki \n");
        printf ("6.cap nhat gia tri o vi tri bat ki\n");
        printf ("7.tim kiem phan tu trong mang\n");
        printf ("8. sap xep mang\n");
        printf ("9.tinh hieu qua so lon nhat va so nho nhat\n");
        printf ("10.thoat chuong trinh\n");
        printf ("nhap lua chon:");
        scanf ("%d",&choise);
        switch(choise){
            case 1:{
              	printf("Enter length of array : ");
              	scanf("%d",&n);
              	
              	for(int i = 0 ; i < n ; i++){
              		printf("Enter arr[%d] : ",i);
              		scanf("%d",&arr[i]);
				  }
                break;
            }

            case 2:{
                printf("mang hien thi la \n:");
            for (int i=0;i<n;i++){
            printf("%d ",arr[i]);
            }
                break;  
            }

            case 3:{
                int sum =0 ;
                for(int i=0;i<n;i++){
                    sum = arr[i]+sum;
                }
                printf ("tong la :%d",sum);
                break;
            }
            
            case 4: {
            	do {
            		printf("Enter index want insert array : ");
            		scanf("%d", &index);
            		
            		if(index < 0 || index >= n){
            			printf("Vui long nhap index trong khoang 0 -> %d ", n-1);
					}
				}while(index < 0 || index >= n);
            	
            	printf("Enter value want insert : ");
            	scanf("%d",&value);
            	
            	for(int j = n ; j >= index ; j--){
            		arr[j] = arr[j-1];
				}
				
				arr[index] = value ;
				n++;
				
				break;
			}
			
			case 5 : {
					printf("Enter index want delete : ");
            		scanf("%d", &index);
            		
            		for(int j = index ; j < n ; j++){
            			arr[j] = arr[j+1];
					}
					n-- ;
				break;
			}
			case 7 : {
				char select ;
				printf("a. Tim kiem theo linear search \n");
				printf("b. Tim kiem theo binary search \n");
				
				getchar();
				printf("Enter lua chon : ");
				scanf("%c",&select);
				
				int value , found = -1  ;
				printf("Enter value want search : ");
				scanf("%d",&value);
				
				if(select == 'a' || select == 'A'){
					for(int j = 0 ; j < n  ;j++){
						if(arr[j] == value){
							found = j ;
							break;
						}
					}
				}else {
					int top = 0 ,mid ,bot = n ;
					while(top <= bot){
						mid = (top + bot) / 2 ;
						if(arr[mid] == value){
							found = mid ;
							break;
						}else if(value > arr[mid]){
							top = mid + 1 ;
						}else {
							bot = mid - 1;
						}
					}
				}
				
				if(found == -1){
					printf("Khong tim thay");
				}else {
					printf("Tim thay %d tai vi tri %d ",value,found);
				}
				break;
			}
			case 8 : {
				char select ;
				printf("a. sap xep theo bubble sort\n");
				printf("b. sap xep theo selection sort\n");
				getchar();
				printf("Lua chon cua ban la : ");
				scanf("%c",&select);
				
				if(select == 'a' || select == 'A'){
					for(int j = 0 ; j < n - 1 ;j++){
						for(int m = 0 ; m < n - 1 - j ; m++){
							if(arr[m] > arr[m+1]){
								int tmp = arr[m];
								arr[m] = arr[m+1];
								arr[m+1] = tmp;
							}
						}
					}
					
				}else {
					for( int j = 0 ; j < n -1 ; j++ ){
						for(int m = j+1 ; m < n ; m++ ){
							if(arr[j] > arr[m]){
								int tmp = arr[j];
								arr[j] = arr[m];
								arr[m] = tmp ;
							}
						}
					}
				}
				
				printf("Mang sau khi sap xep la : ");
				for(int j = 0 ; j < n ; j++){
					printf("%d ",arr[j]);
				}
				break;
			}
            default:
                printf ("lua chon khong hop le!\n");
        }
    }while (choise!=10); 
    return 0;
}
