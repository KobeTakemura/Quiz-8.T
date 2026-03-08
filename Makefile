CC=gcc
CFLAGS=-Wall -Wextra -std=c11
TARGET=paging

all: $(TARGET)

$(TARGET): paging.c
	$(CC) $(CFLAGS) -o $(TARGET) paging.c

clean:
	rm -f $(TARGET)
