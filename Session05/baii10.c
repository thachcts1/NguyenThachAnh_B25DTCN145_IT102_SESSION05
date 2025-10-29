
#include <stdio.h>

int main() {
    float kwh, tien_bac_thang = 0, phu_phi, tong;
    int loai_ho_tieu_dung;

    printf("Nhap so dien tieu thu trong 1 thang (kWh): ");
    scanf("%f", &kwh);

    printf("Nhap loai ho tieu dung (1: Gia dinh, 2: Kinh doanh, 3: San xuat): ");
    scanf("%d", &loai_ho_tieu_dung);

  
    if (kwh <= 50) {
        tien_bac_thang = kwh * 1500;
    } else if (kwh <= 100) {
        tien_bac_thang = 50 * 1500 + (kwh - 50) * 2000;
    } else if (kwh <= 200) {
        tien_bac_thang = 50 * 1500 + 50 * 2000 + (kwh - 100) * 2500;
    } else if (kwh > 200) {
        tien_bac_thang = 50 * 1500 + 50 * 2000 + 100 * 2500 + (kwh - 200) * 3000;
    } else {
        printf("Gia tri khong hop le.\n");
        return 0;
    }

  
    switch (loai_ho_tieu_dung) {
        case 1:
            phu_phi = tien_bac_thang * 0.05; // 5%
            break;
        case 2:
            phu_phi = tien_bac_thang * 0.10; // 10%
            break;
        case 3:
            phu_phi = tien_bac_thang * 0.08; // 8%
            break;
        default:
            printf("Loai ho khong hop le!\n");
            return 0;
    }

    // tinh tien dien  
    tong = tien_bac_thang + phu_phi;

  
   
    printf("Tong tien phai tra: %.0f VND\n", tong);

    return 0;
}


