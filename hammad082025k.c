#include <stdio.h>
#include <ctype.h>

int main()
{
    float cost;
    int quantity, time, option, size;
    char extraCheese, studentID, crust;

    cost = 0;
    //pizza size and quantity
    printf("select pizza size: small:1, medium:2, large:3 \n");
    scanf("%d",&size);
    if (size == 1){
        printf("select quantity: 1pizza=$8,2pizza=$15,3pizza=$22");
        scanf("%d", &quantity);
        if (quantity == 1){
            cost = 8;
        }
        else if (quantity == 2){
            cost = 15;
        }
        else if (quantity == 3){
            cost = 22;
        }
    }
    else if (size == 2)
    {
        printf("select quantity: 1pizza=$10,2pizza=$18,3pizza=$26");
        scanf("%d", &quantity);
        if (quantity == 1){
            cost = 10;
        }
        else if (quantity == 2){
            cost = 18;
        }
        else if (quantity == 3){
            cost = 26;
        }
    }
    else if (size == 3){

        printf("select quantity: 1pizza=$12,2pizza=$23,3pizza=$33");
        scanf("%d", &quantity);
        if (quantity == 1){
            cost = 12;
        }
        else if (quantity == 2){
            cost = 23;
        }
        else if (quantity == 3){
            cost = 33;
        }
    }
    else
    {
        printf("invalid");
    }

    printf("your cost is: $%.2f\n", cost);

    printf("crust: regular(0$), thin($1 each), stuffed($2 each)  :(r/t/s) ");
    scanf(" %c",&crust);
    if (crust == 't'){
        cost = cost + quantity * 1;
    }
    else if (crust == 's'){
        cost = cost + quantity * 2;
    }

    printf("your cost is: $%.2f\n", cost);

    // Ask for extra cheese
    printf("Do you want extra cheese? (Y/N): ");
    scanf(" %c", &extraCheese);

    if (extraCheese == 'y'){
        cost += 1.50*quantity;
    }

    printf("your cost is: $%.2f\n", cost);

    // Discount between 11 AM and 2 PM
    printf("Enter current time (0-23): ");
    scanf("%d", &time);

    if (time >= 11 && time <= 14){
        cost *= 0.90; // Apply 10% discount
    }
    printf("your cost is: $%.2f\n", cost);

    // Ask for student ID
    printf("Do you have a student ID? (Y/N): ");
    scanf(" %c", &studentID);

    if (studentID == 'y'){
        cost -= 2.00;
    }
    printf("your cost is: $%.2f\n", cost);

    if (crust == 's' && quantity == 3){
        printf(" You get free garlic bread!\n");
    }

    // Delivery or pickup
    printf("Choose option: 1. Pickup  2. Delivery\n");
    scanf("%d", &option);

    if (option == 2)
    {
        cost += 3.00; // Add delivery charge
    }

    // Final cost
    printf("size; %d, quantity: %d, crust: %c, extra cheese: %c, student ID: %c, option: %d\n", size, quantity, crust, extraCheese, studentID, option);
    printf("Final total cost: $%.2f\n", cost);

    return 0;
}


