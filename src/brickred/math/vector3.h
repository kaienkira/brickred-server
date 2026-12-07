#ifndef BRICKRED_MATH_VECTOR3_H
#define BRICKRED_MATH_VECTOR3_H

#include <type_traits>

namespace brickred::math {

template <class T, std::enable_if_t<std::is_floating_point_v<T>, int> = 0>
class Vector3 final {
public:
    constexpr Vector3() : x_(0), y_(0), z_(0) {}
    constexpr Vector3(T x, T y, T z) : x_(x), y_(y), z_(z) {}

    constexpr T getX() const { return x_; }
    constexpr T getY() const { return y_; }
    constexpr T getZ() const { return z_; }

private:
    T x_;
    T y_;
    T z_;
};

} // namespace brickred::math

#endif
