
#include <stdio.h>

int main() {
    int n;

    printf("Nhap vao mot so nguyen: ");
    scanf("%d", &n);

    if (n > 0) {
        printf("So %d la so duong.\n", n);
    } else if (n < 0) {
        printf("So %d la so am.\n", n);
    } else {
        printf("So ban nhap la 0.\n");
    }

    return 0;
}
