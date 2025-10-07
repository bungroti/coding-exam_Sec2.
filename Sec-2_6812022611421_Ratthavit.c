#include <stdio.h>

int main() {
    int n;
    char type;
    float value, base_fee = 0, final_fee = 0;

    printf("จำนวนครั้งของธุรกรรม (3-12): ");
    scanf("%d", &n);

    printf("ประเภทช่องทาง (O=ออนไลน์, B=ที่สาขา, A=ตู้ATM): ");
    scanf(" %c", &type);

    printf("มูลค่าธุรกรรมรวม (บาท): ");
    scanf("%f", &value);

    if (type == 'O' || type == 'o') base_fee = 15 * n;
    else if (type == 'B' || type == 'b') base_fee = 40 * n;
    else if (type == 'A' || type == 'a') base_fee = 20 * n;
    else {
        printf("ประเภทช่องทางไม่ถูกต้อง!\n");
        return 0;
    }

    
    final_fee = base_fee;

    if (type == 'B' || type == 'b')
        final_fee += base_fee * 0.20;
    else if (type == 'A' || type == 'a')
        final_fee -= base_fee * 0.10;

    if ((type == 'O' || type == 'o') && value > 50000)
        final_fee += final_fee * 0.05;

  
    printf("\n--- สรุปผล ---\n");
    printf("ค่าธรรมเนียมพื้นฐาน: %.2f บาท\n", base_fee);
    printf("ค่าธรรมเนียมสุดท้าย: %.2f บาท\n", final_fee);

    return 0;
}