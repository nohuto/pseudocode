/*
 * XREFs of ?PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z @ 0x180077450
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180076860 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z @ 0x1800486BC (-PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT.c)
 *     ?GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z @ 0x180076668 (-GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z.c)
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800777EC (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopBrowser::PaintWallpaper(CDesktopBrowser *this, HWND a2, HDC a3)
{
  __int64 v6; // r14
  UINT v7; // ebx
  HWND v8; // rdi
  COLORREF SysColor; // eax
  COLORREF v11; // ebx
  HBRUSH StockObject; // rax
  BOOL pfEnabled; // [rsp+40h] [rbp-158h] BYREF
  tagRECT rect; // [rsp+48h] [rbp-150h] BYREF
  struct tagRECT v15; // [rsp+60h] [rbp-138h] BYREF

  if ( !*((_BYTE *)this + 224)
    && CDesktopBrowser::_EnsureDesktopWallpaper((CDesktopBrowser *)((char *)this - 72))
    && CDesktopBrowser::GetViewRectsMinusToolbar((HWND *)this - 9, *((_DWORD *)this + 57), &v15) )
  {
    v6 = *((_QWORD *)this + 45);
    v7 = *((_DWORD *)this + 57);
    v8 = (HWND)*((_QWORD *)this + 8);
    KillTimer(*(HWND *)(v6 + 8), 2uLL);
    CWallpaperRenderer::PaintWallpaper((CWallpaperRenderer *)(v6 + 48), a2, v8, a3, v7, (HMONITOR *)this + 29, &v15);
    pfEnabled = 0;
    if ( DwmIsCompositionEnabled(&pfEnabled) >= 0 && pfEnabled )
      SetTimer(*(HWND *)(v6 + 8), 2uLL, 0x1388u, 0LL);
  }
  else
  {
    GetClipBox(a3, &rect);
    SysColor = GetSysColor(1);
    v11 = SetDCBrushColor(a3, SysColor);
    StockObject = (HBRUSH)GetStockObject(18);
    FillRect(a3, &rect, StockObject);
    SetDCBrushColor(a3, v11);
  }
  return 0LL;
}
