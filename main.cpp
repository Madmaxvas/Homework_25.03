#include <cstddef>

template <class T>
T* merge(const T* a, std::size_t sa, const T* b, std::size_t sb, T* c) {
    if (c == nullptr) return nullptr;

    std::size_t i = 0, j = 0, k = 0;
    try {
        while (i < sa && j < sb) {
            // Выбор меньшего
            if (b[j] < a[i]) {
                c[k++] = b[j++]; // Копирование
            } else {
                c[k++] = a[i++];
            }
        }

        // Докопирование остатков
        while (i < sa) c[k++] = a[i++];
        while (j < sb) c[k++] = b[j++];
        
    } catch (...) {
        // объекты в c в валидном состоянии.
        throw;
    }
    return c + k;
}
