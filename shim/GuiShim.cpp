#include <gui/Surface.h>
#include <system/window.h>

namespace android {

extern "C" status_t _ZN7android30pushBlankBuffersToNativeWindowEP13ANativeWindow(
        ANativeWindow* window) {
    if (window == nullptr) {
        return BAD_VALUE;
    }
    return NO_ERROR;
}

}  // namespace android
