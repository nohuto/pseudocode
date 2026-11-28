/*
 * XREFs of ??1CWallpaperWindow@@MAE@XZ @ 0x69C90181
 * Callers:
 *     ??1CAnimatedWallpaperWindow@@MAE@XZ @ 0x69C90115 (--1CAnimatedWallpaperWindow@@MAE@XZ.c)
 *     ??_GCWallpaperWindow@@MAEPAXI@Z @ 0x69C90220 (--_GCWallpaperWindow@@MAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CWallpaperWindow::~CWallpaperWindow(CWallpaperWindow *this)
{
  int v2; // eax

  v2 = *((_DWORD *)this + 3);
  *(_DWORD *)this = &CWallpaperWindow::`vftable'{for `CImpWndProc'};
  *((_DWORD *)this + 2) = &CWallpaperWindow::`vftable'{for `IWallpaper'};
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 5) + 8))(
    *(_DWORD *)(**((_DWORD **)this + 5) + 8),
    *((_DWORD *)this + 5));
}
