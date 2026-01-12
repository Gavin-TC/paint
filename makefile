TARGET = game

SRC = main.c

UNAME_S := $(shell uname -s)

CC = gcc
CFLAGS = -Wall -std=c99
LDFLAGS = -lraylib -lGL -lm -lpthread -ldl -rt -lX11

ifeq ($(UNAME_S), Darwin)
    CC = clang
    CFLAGS += -I/opt/homebrew/include -I/usr/local/include
    LDFLAGS = -L/opt/homebrew/lib -L/usr/local/lib
    LDFLAGS += -lraylib -framework IOKit -framework Cocoa -framework OpenGL
endif

all:
	$(CC) $(SRC) -o $(TARGET) $(CFLAGS) $(LDFLAGS)

clean:
	rm -f $(TARGET)
