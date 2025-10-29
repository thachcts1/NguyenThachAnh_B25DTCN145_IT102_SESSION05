
#include<stdio.h>
	int main(){
		int so_ngay ,chuc_vu;
			printf("so ngay ");
			scanf ("%d",& so_ngay);
		
			printf("chuc vu ");
			scanf ("%d",& chuc_vu);
		
		float he_so_luong , thuong=0, phu_cap, luong;
			printf("he so luong ");
			scanf ("%f",&he_so_luong);
	
		
		if(chuc_vu==1){
			phu_cap=500000;
		}
		else if( chuc_vu==2){
			phu_cap=1000000;
		}
		else if( chuc_vu==3){
			phu_cap=2000000;
		}
		else {
			printf("chuc vu khong hop le");
		}
		
		thuong=(so_ngay-26)*200000;
		
		luong = so_ngay * 160000 * he_so_luong + phu_cap + thuong;
			printf("luong %.0f",luong);
			
		
		
		return 0;
	}

