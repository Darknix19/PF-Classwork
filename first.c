#include <stdio.h>
#include <string.h>

int main(){
    char qualification [10];
    char result[10];
    printf("Enter qualification ");
    scanf("%s", &qualification);

    if(strcmp(qualification, "MS") == 0){
        printf("Enter Status ");
        scanf("%s", &result);
        if(strcmp(result, "Pass") == 0){
            printf("Hired");
        }
        else{
            printf("No Dice");
        }
        
    }
    else{
        printf("Not Eligible");
    }

return 0;
}