#include <stdio.h>

int main(){
    int start, stop;
    printf("Enter start number: ");
    scanf("%d" , &start);
    printf("Enter stop number: ");
    scanf("%d", &stop);
    printf("Strat number is %d and stop number is %d\n", start, stop);
    printf("-----------------------------\n");
    printf("Sequence from start to stop: ");
    for (int i = start; i <= stop; i++){
        printf("%d ", i);
}
    printf("\nThank you.\n");
    return 0;
}

//หลักการทำงานของ Coding_w08-02 คือ
//1.อย่างเเรกจะประกาศตัวแปร start เเละ stop เพื่อใช้เก็บค่าจุดเริ่มต้นเเละจุดสิ้นสุด
//2.จากนั้นจะเเสดงข้อความ Enter start number: เพื่อให้ผู้ใช้ป้อนค่าตัวเลขเริ่มต้นเก็บในstart 
//เเละเเสดงข้อความ Enter stop number: เพื่อให้ผู้ใช้ป้อนค่าตัวเลขสิ้นสุดเก็บใน stop
//3.จะเเสดงข้อความ Strat number is ... and stop number is ... โดยจะแสดงค่าที่ผู้ใช้ป้อนเข้ามา
//4.เเสดงข้อความ "Sequence from start to stop:"
//5.จะใช้ for loop ในการกำหนดให้ i เริ่มจาก start เเละ ทำซ้ำจนถึง stop เเละทุกครั้งในลูปจะพิมพ์ค่า i เเละเพิ่มทีละ 1
//6.เมื่อจบลูปจะพิมพ์ข้อความ "Thank you."