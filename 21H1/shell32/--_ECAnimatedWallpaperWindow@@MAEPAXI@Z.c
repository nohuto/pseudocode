/*
 * XREFs of ??_ECAnimatedWallpaperWindow@@MAEPAXI@Z @ 0x69C901F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CAnimatedWallpaperWindow@@MAE@XZ @ 0x69C90115 (--1CAnimatedWallpaperWindow@@MAE@XZ.c)
 */

CAnimatedWallpaperWindow *__thiscall CAnimatedWallpaperWindow::`vector deleting destructor'(
        CAnimatedWallpaperWindow *this,
        char a2)
{
  CAnimatedWallpaperWindow::~CAnimatedWallpaperWindow(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
