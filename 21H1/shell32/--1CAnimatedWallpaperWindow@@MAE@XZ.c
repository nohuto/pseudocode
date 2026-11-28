/*
 * XREFs of ??1CAnimatedWallpaperWindow@@MAE@XZ @ 0x69C90115
 * Callers:
 *     ??_ECAnimatedWallpaperWindow@@MAEPAXI@Z @ 0x69C901F0 (--_ECAnimatedWallpaperWindow@@MAEPAXI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??1CWallpaperWindow@@MAE@XZ @ 0x69C90181 (--1CWallpaperWindow@@MAE@XZ.c)
 */

void __thiscall CAnimatedWallpaperWindow::~CAnimatedWallpaperWindow(CAnimatedWallpaperWindow *this)
{
  void *v2; // eax

  *(_DWORD *)this = &CAnimatedWallpaperWindow::`vftable'{for `CImpWndProc'};
  *((_DWORD *)this + 2) = &CAnimatedWallpaperWindow::`vftable'{for `IWallpaper'};
  *((_DWORD *)this + 7) = &CAnimatedWallpaperWindow::`vftable';
  v2 = (void *)*((_DWORD *)this + 32);
  *((_DWORD *)this + 32) = 0;
  if ( v2 )
    DeleteObject(v2);
  CWallpaperWindow::~CWallpaperWindow(this);
}
