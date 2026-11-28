/*
 * XREFs of ??_ECWallpaperWindow@@MEAAPEAXI@Z @ 0x180448A30
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CWallpaperWindow@@MEAA@XZ @ 0x1804489B4 (--1CWallpaperWindow@@MEAA@XZ.c)
 */

CWallpaperWindow *__fastcall CWallpaperWindow::`vector deleting destructor'(CWallpaperWindow *this, char a2)
{
  CWallpaperWindow::~CWallpaperWindow(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
