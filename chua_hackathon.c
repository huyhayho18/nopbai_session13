#include <stdio.h>
#define MAX 100
#include <math.h>

int main () {
	
	int choice, size = 0, array[MAX],i,j, max, min, sum = 0, value, pos, flag08 = 0, count = 0;
	do {
		printf ("+----------------------MENU----------------------+\n");
		printf ("|1. Nhap so phan tu va gia tri cho mang          |\n");
		printf ("|2. In ra gia tri cac phan tu trong mang         |\n");
		printf ("|3. Tim gia tri nho nhat va lon nhat trong mang  |\n");
		printf ("|4. In ra tong cua tat ca cac phan tu            |\n");
		printf ("|5. Them mot phan tu vao cuoi mang               |\n");
		printf ("|6. Xoa cac phan tu tai vi tri cu the            |\n");
		printf ("|7. Sap xep mang theo thu tu tang dan            |\n");
		printf ("|8. Tim kiem phan tu                             |\n");
		printf ("|9. In ra toan bo so nguyen to trong mang        |\n");
		printf ("|10.Sap xep mang theo thu tu tang dan            |\n");
		printf ("|11.Thoat truong trinh                           |\n");
		printf ("+------------------------------------------------+\n");
		printf ("Lua chon chuc nang: ");
		scanf ("%d",&choice);
		switch (choice) {
			case 1:
				while (1) {
					printf ("Nhap so luong phan tu cua mang: ");
					scanf ("%d",&size);
					if (size > 0 && size <= MAX) {
						for (i = 0; i < size; i++) {
							printf ("array[%d] = ",i);
							scanf ("%d",&array[i]);
						}
						break;
					} else {
						printf ("Vui long nhap lai size");
					}
				}
				break;
			case 2:
				if (size == 0) {
					printf ("Vui long nhap chuc nang 1");
					break;
				}
				for (i = 0; i < size; i++){
				    printf ("array[%d] = %d\n",i,array[i]);	
				}
				break;
			case 3:
				max = array[0];
				min = array[0];
				for (i = 0; i < size; i++) {
					if (array[i] > max) {
						max = array[i];
					}
					if (array[i] < min) {
						min = array[i];
					}
				}
				printf ("Gia tri lon nhat la: %d\n",max);
				printf ("Gia tri nho nhat la: %d\n",min);
				break;
			case 4:
				if (size == 0) {
					printf ("Vui long nhap chuc nang 1\n");
				}
				for (i = 0; i < size; i++) {
					sum = sum + array[i];
				}
				printf ("Tong cac phan tu trong mang la: %d\n",sum);
				break;
			case 5:
				printf ("Gia tri phan tu can them la: ");
				scanf ("%d",&value);
				array[size++] = value;
				break;
			case 6:
				printf ("Vi tri can xoa la: ");
				scanf ("%d", &pos);
				array[pos] = 0;
				for (i = pos; i < size; i++) {
				    array[i] = array[i + 1];	
				}
				size--;
				break;
			case 7:
				if (size == 0) {
		    		printf ("Moi ban nhap mang va gia tri phan tu truoc");
		    		break;
				}
				for (i = 0; i < size - 1; i++) {
					for (j = 0; j < size - 1 - i; j++) {
						if (array[j] > array[j+1]) {
							int temp = array[j];
							array[j] = array[j+1];
							array[j+1] = temp;
						}
					}
				}
				printf ("Mang da duoc sap xep tang dan\n");
				break;
			case 8:
				if (size == 0) {
		    		printf ("Moi ban nhap mang va gia tri phan tu truoc");
		    		break;
		    	}
		    	printf ("Nhap so can tim kiem: ");
		    	scanf ("%d",&value);
				for (i = 0; i < size; i++) {
		    		if (array[i] == value) {
		    			printf ("So %d can tim o vi tri index: %d",value,i);
		    			flag08 = 1;
					}
				}
				if (flag08 == 0) {
					printf ("Khong tim thay so %d",value);
				}
				printf ("\n");
				break;
			case 9: 
				for (i = 0; i < size; i++) {
				    int flag =1;
					if (array[i] < 2) {
						flag = 0;
					} else {
						for (j = 2; j <= sqrt(array[i]); j++ ) {
							if (array[i] % j == 0){
								flag = 0;
								break;
							}
						}
					}
					if (flag == 1) {
						count++;
						printf (" %d",array[i]);
					}
		        }
		        if (count == 0) {
		        	printf ("Khong co so nguyen to");
				}
				printf ("\n");
				break;
			case 10:
				for (i = 0; i < size - 1; i++) {
                int maxIndex = i;
                for (int j = i + 1; j < size; j++) {
                    if (array[j] < array[maxIndex]) {
                        maxIndex = j;
                    }
                }
                int temp = array[i];
                array[i] = array[maxIndex];
                array[maxIndex] = temp;
                }
                printf("Mang da duoc sap xep tang dan \n");
                break; 
	        case 11:
	        	printf ("Thoat truong trinh");
	        	break;
	        default:
	        	printf ("Vui long chon chuc nang tu 1 - 11");
	        	break;
		} 
		
	} while (choice != 11);
	
	return 0;
}
