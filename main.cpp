#include <cstddef>

template< class T >
T* merge(const T* a, const std::size_t sa, const T* b, const std::size_t sb, T* c)
{
  std::size_t i = 0;
  std::size_t j = 0;
  std::size_t k = 0;

  while (i < sa && j < sb) {
    if (a[i] < b[j]) {
      c[k] = a[i];
      i = i + 1;
    } else {
      c[k] = b[j];
      j = j + 1;
    }
    k = k + 1;
  }

  while (i < sa) {
    c[k] = a[i];
    i = i + 1;
    k = k + 1;
  }

  while (j < sb) {
    c[k] = b[j];
    j = j + 1;
    k = k + 1;
  }

  return c + k;
}
