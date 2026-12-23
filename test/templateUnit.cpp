#include "foo.h"
#include <gtest/gtest.h>

TEST(ExponentialTest, PositiveNumber) {
    ASSERT_EQ(36, exponential(6));
}

TEST(ExponentialTest, Zero) {
    EXPECT_EQ(0, exponential(0));
}

TEST(ExponentialTest, NegativeNumber) {
    EXPECT_EQ(25, exponential(-5));
}
