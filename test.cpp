#include "hello_world.h"
#include <gtest/gtest.h>


TEST(HelloWorldTest, BasicOutput) {
    std::string name = "World";
    std::string output = hello(name);
    EXPECT_EQ(output, "Hello World!");
}

int main(int argc, char** argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
