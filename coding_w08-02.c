#include <stdio.h>   
// เรียกใช้ไลบรารีมาตรฐานสำหรับ printf และ scanf

int main() {
    int start, stop;  
    // ประกาศตัวแปร start และ stop สำหรับเก็บค่าที่ผู้ใช้ป้อน

    printf("Enter start number: ");   
    // แสดงข้อความให้ผู้ใช้ป้อนค่าเริ่มต้น
    scanf("%d", &start);              
    // รับค่าที่ผู้ใช้ป้อนแล้วเก็บไว้ในตัวแปร start

    printf("Enter stop number: ");    
    // แสดงข้อความให้ผู้ใช้ป้อนค่าจุดสิ้นสุด
    scanf("%d", &stop);               
    // รับค่าที่ผู้ใช้ป้อนแล้วเก็บไว้ในตัวแปร stop

    printf("Start number is %d and stop number is %d\n", start, stop);  
    // แสดงค่าที่ผู้ใช้ป้อนออกมา
    printf("--------------------\n");  
    // พิมพ์เส้นคั่น

    printf("Sequence from start to stop: ");  
    // แสดงข้อความนำหน้าลำดับตัวเลข

    for (int i = start; i <= stop; i++) {  
        // ใช้ for loop เริ่มจาก start ไปจนถึง stop
        printf("%d ", i);  
        // แสดงค่าของ i ตามด้วยช่องว่าง
    }

    printf("\nThank you.\n");  
    // เมื่อวนลูปจบ แสดงข้อความ Thank you

    return 0;  
    // จบการทำงานของโปรแกรม
}