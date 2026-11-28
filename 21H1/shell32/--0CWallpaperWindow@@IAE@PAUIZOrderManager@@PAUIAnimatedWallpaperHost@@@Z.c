/*
 * XREFs of ??0CWallpaperWindow@@IAE@PAUIZOrderManager@@PAUIAnimatedWallpaperHost@@@Z @ 0x69C900B6
 * Callers:
 *     ??0CAnimatedWallpaperWindow@@IAE@PAUIZOrderManager@@PAUIAnimatedWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x69C90003 (--0CAnimatedWallpaperWindow@@IAE@PAUIZOrderManager@@PAUIAnimatedWallpaperHost@@KUIMMERSIVE_COLOR.c)
 *     ?s_CreateInstance@CWallpaperWindow@@SGJPAUHWND__@@KKPAUHMENU__@@PAUIZOrderManager@@PAUIAnimatedWallpaperHost@@PAPAUIWallpaper@@@Z @ 0x69C90B4E (-s_CreateInstance@CWallpaperWindow@@SGJPAUHWND__@@KKPAUHMENU__@@PAUIZOrderManager@@PAUIAnimatedW.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_OnCompositionChanged@CWallpaperWindow@@AAEXXZ @ 0x69C90A22 (-_OnCompositionChanged@CWallpaperWindow@@AAEXXZ.c)
 */

CWallpaperWindow *__thiscall CWallpaperWindow::CWallpaperWindow(
        CWallpaperWindow *this,
        struct IZOrderManager *a2,
        struct IAnimatedWallpaperHost *a3)
{
  *((_DWORD *)this + 1) = 0;
  *(_DWORD *)this = &CWallpaperWindow::`vftable'{for `CImpWndProc'};
  *((_DWORD *)this + 2) = &CWallpaperWindow::`vftable'{for `IWallpaper'};
  *((_DWORD *)this + 3) = a3;
  *((_DWORD *)this + 4) = 1;
  *((_DWORD *)this + 5) = a2;
  (*(void (__thiscall **)(_DWORD, struct IAnimatedWallpaperHost *))(*(_DWORD *)a3 + 4))(
    *(_DWORD *)(*(_DWORD *)a3 + 4),
    a3);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 5) + 4))(
    *(_DWORD *)(**((_DWORD **)this + 5) + 4),
    *((_DWORD *)this + 5));
  CWallpaperWindow::_OnCompositionChanged(this);
  return this;
}
