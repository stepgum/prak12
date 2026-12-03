#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>
#include <stddef.h>

void print_bytes(void* ptr, size_t size) {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    unsigned char* byte_ptr = (unsigned char*)ptr;
    for (size_t i = 0; i < size; i++) {
        printf("%02X ", byte_ptr[i]);
    }
    printf("\n");
}

int main() {
    int val_int = 12345;
    float val_float = 12345.0f;
    double val_double = 12345.0;

    printf("int (12345): ");
    print_bytes(&val_int, sizeof(val_int));

    printf("float (12345.0): ");
    print_bytes(&val_float, sizeof(val_float));

    printf("double (12345.0): ");
    print_bytes(&val_double, sizeof(val_double));

    return 0;
}