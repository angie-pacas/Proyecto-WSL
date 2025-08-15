# Makefile

CXX = g++
CXXFLAGS = -Wall -g
TARGET = helloworld
SRC = helloworld.cpp

all: $(TARGET)

$(TARGET): $(SRC)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(SRC)

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(TARGET)