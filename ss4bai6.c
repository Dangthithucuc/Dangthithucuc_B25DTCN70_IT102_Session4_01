#include <stdio.h>

int main() {
    int chiSoCu, chiSoMoi, soDien;
    long tienDien;

    
    printf("Nhap chi so cu (dau thang): ");
    scanf("%d", &chiSoCu);
    printf("Nhap chi so moi (cuoi thang): ");
    scanf("%d", &chiSoMoi);

    
    soDien = chiSoMoi - chiSoCu;

    
    if (soDien < 0) {
        printf("Loi: Chi so moi phai lon hon chi so cu!\n");
        return 1;
    }

    
    if (soDien < 50)
        tienDien = soDien * 10000;
    else if (soDien < 100)
        tienDien = soDien * 15000;
    else if (soDien < 150)
        tienDien = soDien * 20000;
    else if (soDien < 200)
        tienDien = soDien * 25000;
    else
        tienDien = soDien * 30000;

    
    printf("\nSo dien tieu thu: %d kWh\n", soDien);
    printf("Tien dien phai tra: %ld VND\n", tienDien);

    return 0;
}

