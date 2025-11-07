#include <stdio.h> 

int arr[100]; 
int n = 0; 
int choice; 
int confrim = 'y'; 
int sorted = 0; 


int main() { 
    while(confrim == 'Y' || confrim == 'Y') { 
         printf("\n==========MENU==========\n"); 
         printf("1. nhap so luong phan tu va gan gia tri tung phan cho mang \n"); 
         printf("2. in ra cac phan tu trong mang \n"); 
         printf("3. tinh tong cua tat ca so am va so duong o trong mang \n"); 
         printf("4. in ra cac phan tu chia het cho 3 o trong mang \n"); 
         printf("5. them moi mot phan tu vao vi tri cu the \n"); 
         printf("6. xoa phan tu tai mot vi tri cu the \n"); 
         printf("7. sap xep mang theo thu tu giam dan \n"); 
         printf("8. kiem tra su ton tai cua phan tu trong mang \n"); 
         printf("9. in ra cac phan tu nam trong khoang [a,b] \n"); 
         printf("10. dao nguoc vi tri cac phan tu trong mang \n"); 
         printf("====================\n");
         printf("moi ban nhap lua chon \n"); 
         scantf("%d", &choice); 
         
         switch(choice) { 
         case 1: { 
             printf("vui long nhap so luong phan tu: "); 
             scantf("%d", &n); 
             if (n < 0 || n > 100) { 
              printf("vui long nhap sp luong phan tu trong khoang 0-100"); 
			break;
		} 
		printf("\n"); 
		for(int = 0; i < n; i++) { 
		printf("vui long nhap gia tri %d, i");
		scantf("%d", arr[i]);  
		} 
		sorted = 0; 
		break; 
	} 
    case 2: { 
    if (n == 0) { 
      printf("mang rong!\n"); 
	break;
}  
    printf("cac gia tri phan tu trong mang la: "); 
    for(int i = 0; i < n; j++) 
    printf("%d ", arr[i]); 
    printf("\n"); 
	} 
	break; 
	}
	case 3: { 
	if (n == 0) { 
    	printf("mang rong!\n"); 
	break;
} 
    printf("tong tat ca so am va so duong trong mang la: "); 
    for(int i = so duong; i = so am; j++); 
    printf("%d ", arr[i]); 
    printf("\n"); 
	}
	break; 
	case 4: { 
	if (n == 0) { 
	  printf("mang rong!\n"); 
	break; 
	printf("cac gia tri chia het cho 3 o trong mang la: "); 
	printf("")
	
	}
		break;
	}
} 
 
 
