#include <stdio.h>

int main() {
    unsigned int max_val = 4294967295;  // 2^32 - 1
    unsigned int val_1 = -1;
    unsigned int val_2 = max_val + 10;

    if(val_1 <= max_val) printf("%u\n", val_1);
    else printf("Out of bound error\n");

    if(val_2 <= max_val) printf("%u\n", val_2);
    else printf("Out of bound error\n");

    return 0;
}
