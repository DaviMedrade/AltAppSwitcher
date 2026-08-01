#include <windef.h>
#include <stdbool.h>
struct Config;
typedef struct IVirtualDesktopManager IVirtualDesktopManager;
// windowScope: one tile per window of the app that is in front, instead of one per app.
HWND AppModeCreateWindow(bool windowScope);
void AppModeInit(HINSTANCE instance, const struct Config* cfg, IVirtualDesktopManager* VDM);
void AppModeDeinit();
void AppModeDestroyWindow(HWND window);
