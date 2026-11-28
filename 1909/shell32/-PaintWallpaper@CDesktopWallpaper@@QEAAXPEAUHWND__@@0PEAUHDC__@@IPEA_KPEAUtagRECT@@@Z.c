/*
 * XREFs of ?PaintWallpaper@CDesktopWallpaper@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEA_KPEAUtagRECT@@@Z @ 0x1804B43B0
 * Callers:
 *     ?PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z @ 0x180486FB0 (-PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z.c)
 * Callees:
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z @ 0x1800B21BC (-PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

void __fastcall CDesktopWallpaper::PaintWallpaper(
        HWND *this,
        HWND a2,
        HWND a3,
        HDC a4,
        unsigned int a5,
        HMONITOR *a6,
        struct tagRECT *a7)
{
  BOOL pfEnabled; // [rsp+40h] [rbp-38h] BYREF

  KillTimer(this[1], 2uLL);
  CWallpaperRenderer::PaintWallpaper((CWallpaperRenderer *)(this + 6), a2, a3, a4, a5, a6, a7);
  pfEnabled = 0;
  if ( DwmIsCompositionEnabled(&pfEnabled) >= 0 )
  {
    if ( pfEnabled )
      SetTimer(this[1], 2uLL, 0x1388u, 0LL);
  }
}
