#ifndef BRICKRED_MATH_VECTOR3_H
#define BRICKRED_MATH_VECTOR3_H

#include <cmath>
#include <type_traits>

namespace brickred::math {

template <class T>
class Vector3 final {
    static_assert(
        std::is_floating_point_v<T> &&
        std::is_const_v<T> == false &&
        std::is_volatile_v<T> == false,
        "Vector3<T> requires unqualified floating point T");

public:
    constexpr Vector3() : x_(T(0)), y_(T(0)), z_(T(0)) {}
    constexpr Vector3(T x, T y, T z) : x_(x), y_(y), z_(z) {}

    constexpr T getX() const { return x_; }
    constexpr T getY() const { return y_; }
    constexpr T getZ() const { return z_; }
    constexpr void setX(T x) { x_ = x; }
    constexpr void setY(T y) { y_ = y; }
    constexpr void setZ(T z) { z_ = z; }
    constexpr void set(T x, T y, T z) { x_ = x; y_ = y; z_ = z; }

    constexpr bool operator==(const Vector3 &other) const
    {
        return x_ == other.x_ && y_ == other.y_ && z_ == other.z_;
    }

    constexpr bool operator!=(const Vector3 &other) const
    {
        return x_ != other.x_ || y_ != other.y_ || z_ != other.z_;
    }

    constexpr Vector3 operator-() const
    {
        return Vector3(-x_, -y_, -z_);
    }

    constexpr Vector3 operator+(const Vector3 &other) const
    {
        return Vector3(x_ + other.x_, y_ + other.y_, z_ + other.z_);
    }

    constexpr Vector3 operator-(const Vector3 &other) const
    {
        return Vector3(x_ - other.x_, y_ - other.y_, z_ - other.z_);
    }

    constexpr Vector3 operator*(T f) const
    {
        return Vector3(x_ * f, y_ * f, z_ * f);
    }

    constexpr Vector3 operator/(T f) const
    {
        f = T(1.0) / f;
        return Vector3(x_ * f, y_ * f, z_ * f);
    }

    constexpr Vector3 &operator+=(const Vector3 &other)
    {
        x_ += other.x_;
        y_ += other.y_;
        z_ += other.z_;
        return *this;
    }

    constexpr Vector3 &operator-=(const Vector3 &other)
    {
        x_ -= other.x_;
        y_ -= other.y_;
        z_ -= other.z_;
        return *this;
    }

    constexpr Vector3 &operator*=(T f)
    {
        x_ *= f;
        y_ *= f;
        z_ *= f;
        return *this;
    }

    constexpr Vector3 &operator/=(T f)
    {
        f = T(1.0) / f;
        x_ *= f;
        y_ *= f;
        z_ *= f;
        return *this;
    }

    constexpr T dot(const Vector3 &other) const
    {
        return x_ * other.x_ + y_ * other.y_ + z_ * other.z_;
    }

    constexpr Vector3 cross(const Vector3 &other) const
    {
        return Vector3(y_ * other.z_ - z_ * other.y_,
                       z_ * other.x_ - x_ * other.z_,
                       x_ * other.y_ - y_ * other.x_);
    }

    constexpr T getSqrMagnitude() const
    {
        return x_ * x_ + y_ * y_ + z_ * z_;
    }

    T getMagnitude() const
    {
        return std::sqrt(getSqrMagnitude());
    }

private:
    T x_;
    T y_;
    T z_;
};

} // namespace brickred::math

#endif
