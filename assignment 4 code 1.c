#include <stdio.h>

int main() {
    int arr[5];

    int i;

    printf("Enter 5 values:\n");
    for (i=0; i<5; i++){
        printf("value %d: ", i+1);
        scanf("%d", &arr[i]);
        }
        printf("\nyou entered:\n");
        for (i=0; i<5; i++) {
            printf("value %d = %d\n",i+1, arr[i]);
        }
        return 0;
}
