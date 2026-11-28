/*
 * XREFs of ?PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z @ 0x1804ADF10
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180073530 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z @ 0x18007AA10 (-GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z.c)
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x18008B524 (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?PaintWallpaper@CDesktopWallpaper@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEA_KPEAUtagRECT@@@Z @ 0x1804DA930 (-PaintWallpaper@CDesktopWallpaper@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEA_KPEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CDesktopBrowser::PaintWallpaper(CDesktopBrowser *this, HWND a2, HDC a3)
{
  COLORREF SysColor; // eax
  COLORREF v7; // ebx
  HBRUSH StockObject; // rax
  tagRECT rect; // [rsp+40h] [rbp-138h] BYREF
  struct tagRECT v11; // [rsp+50h] [rbp-128h] BYREF

  if ( !*((_BYTE *)this + 216)
    && CDesktopBrowser::_EnsureDesktopWallpaper((CDesktopBrowser *)((char *)this - 72))
    && CDesktopBrowser::GetViewRectsMinusToolbar((HWND *)this - 9, *((_DWORD *)this + 55), &v11) )
  {
    CDesktopWallpaper::PaintWallpaper(
      *((CDesktopWallpaper **)this + 44),
      a2,
      *((HWND *)this + 8),
      a3,
      *((_DWORD *)this + 55),
      (unsigned __int64 *)this + 28,
      &v11);
  }
  else
  {
    GetClipBox(a3, &rect);
    SysColor = GetSysColor(1);
    v7 = SetDCBrushColor(a3, SysColor);
    StockObject = (HBRUSH)GetStockObject(18);
    FillRect(a3, &rect, StockObject);
    SetDCBrushColor(a3, v7);
  }
  return 0LL;
}
