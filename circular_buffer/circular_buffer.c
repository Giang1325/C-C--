#include <stdio.h>
#include <stdbool.h>

#define BUFFER_SIZE 5

typedef struct {
    int buffer[BUFFER_SIZE];
    int head;
    int tail;
    int dem;
} CircularBuffer;

bool push(CircularBuffer *cb, int value) {
    if (cb->dem >= BUFFER_SIZE) {
        printf("Buffer day! Bo gia tri %d\n", value);
        return false;
    }
    cb->buffer[cb->head] = value;
    cb->dem++;
    cb->head = (cb->head + 1) % BUFFER_SIZE;
    return true;
}

int pop (CircularBuffer *cb) {
    if (cb->dem == 0) {
        return -1;
    }
    int a = cb->buffer[cb->tail];
    cb->tail = (cb->tail + 1) % BUFFER_SIZE;
    cb->dem--;
    return a;
}

void print(int x) {
    printf("Bo gia tri: %d\n", x);
}

int main() {
    CircularBuffer cb = {0};
    for (int i = 1; i < 4; i++) {
        if (push(&cb, i)) {
            printf("Them gia tri: %d\n", i);
        }
    }
    print(pop(&cb));
    for (int i = 4; i < 8; i++) {
        if (push(&cb, i)) {
            printf("Them gia tri: %d\n", i);
        }
    }
    for (int i = 0; i < 6; i++) {
        int v = pop(&cb);
        if(v < 0) {
            printf("Het gia tri!\n");
            break;
        }
        else print(v);
    }
    return 0;
}