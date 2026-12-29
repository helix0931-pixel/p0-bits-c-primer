#include <stdio.h>
int main() {
char letter = 'A';
int num = 1;
float dec = 0.2;
printf("char size: %zu, address:%p\n",sizeof(letter),&letter);
printf("char size: %zu, address:%p\n",sizeof(num),&num);
printf("char size: %zu, address:%p\n",sizeof(dec),&dec);
    return 0;
}
