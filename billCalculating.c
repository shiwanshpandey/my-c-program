#include<stdio.h>
void showmenu()
{
    printf("=======WELCOME TO RAJU'S TEA SHOP=======\n");
    printf("1, tea Rs 10 per cup\n");
    printf("2, samosa Rs 15 per piece\n");
}
int readQuantity()
{
    int qty;
    scanf("%d", &qty);
    return qty;
}
int itemTotal(int qty, int price)
{
    return qty * price;
}
void printBill(int teaTotal, int samosaTotal)
{
    printf("=======BILL DETAILS=======\n");
    printf("Total amount for tea: Rs %d\n", teaTotal);
    printf("Total amount for samosa: Rs %d\n", samosaTotal);
    printf("Total bill amount is Rs %d\n", teaTotal + samosaTotal);
    printf("=======THANK YOU FOR VISITING RAJU'S TEA SHOP=======\n");   
}
int main()
{
    int teaQty, samosaQty, teaTotal, samosaTotal;
    showmenu();
    printf("Enter quantity of tea: ");
    teaQty = readQuantity();
    printf("Enter quantity of samosa: ");
    samosaQty = readQuantity();
    teaTotal = itemTotal(teaQty, 10);
    samosaTotal = itemTotal(samosaQty, 15);
    printBill(teaTotal, samosaTotal);
    return 0;
}