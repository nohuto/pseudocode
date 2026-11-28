/*
 * XREFs of ??_GCAnimatedWallpaperWindow@@MEAAPEAXI@Z @ 0x180448A00
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CAnimatedWallpaperWindow@@MEAA@XZ @ 0x180448964 (--1CAnimatedWallpaperWindow@@MEAA@XZ.c)
 */

CAnimatedWallpaperWindow *__fastcall CAnimatedWallpaperWindow::`scalar deleting destructor'(
        CAnimatedWallpaperWindow *this,
        char a2)
{
  CAnimatedWallpaperWindow::~CAnimatedWallpaperWindow(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
