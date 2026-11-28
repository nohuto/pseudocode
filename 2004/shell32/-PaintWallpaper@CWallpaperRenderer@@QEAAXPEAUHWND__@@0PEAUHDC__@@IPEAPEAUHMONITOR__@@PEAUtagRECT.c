/*
 * XREFs of ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z @ 0x180072B28
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180073530 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?PaintWallpaper@CDesktopWallpaper@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEA_KPEAUtagRECT@@@Z @ 0x1804DA930 (-PaintWallpaper@CDesktopWallpaper@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEA_KPEAUtagRECT@@@Z.c)
 *     ?v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804E2D20 (-v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x180072758 (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_FlagImagesForRetranscode@CWallpaperRenderer@@AEAAXXZ @ 0x1804E165C (-_FlagImagesForRetranscode@CWallpaperRenderer@@AEAAXXZ.c)
 *     McTemplateU0qdddd_EtwEventWriteTransfer @ 0x1804E2E4C (McTemplateU0qdddd_EtwEventWriteTransfer.c)
 */

void __fastcall CWallpaperRenderer::PaintWallpaper(
        CWallpaperRenderer *this,
        HWND hWnd,
        HWND a3,
        HDC a4,
        unsigned int a5,
        HMONITOR *a6,
        struct tagRECT *a7)
{
  HMONITOR *v8; // rsi
  DWORD Layout; // r15d
  int v12; // edi
  int v13; // edx
  unsigned int i; // edi
  HMONITOR v15; // rcx
  int v16; // edx
  int v17; // ecx
  RECT *p_rcMonitor; // rdx
  int v19; // [rsp+50h] [rbp-91h]
  tagPOINT point; // [rsp+68h] [rbp-79h] BYREF
  tagPOINT v23; // [rsp+70h] [rbp-71h] BYREF
  tagPOINT pt; // [rsp+78h] [rbp-69h] BYREF
  tagRECT rcDst; // [rsp+80h] [rbp-61h] BYREF
  tagRECT v26; // [rsp+90h] [rbp-51h] BYREF
  tagRECT Rect; // [rsp+A0h] [rbp-41h] BYREF
  tagMONITORINFO mi; // [rsp+B0h] [rbp-31h] BYREF
  tagRECT rect; // [rsp+D8h] [rbp-9h] BYREF

  v8 = a6;
  if ( *((_BYTE *)this + 59) )
  {
    CWallpaperRenderer::_FlagImagesForRetranscode(this);
    *((_BYTE *)this + 59) = 0;
  }
  Layout = GetLayout(a4);
  GetWindowOrgEx(a4, &point);
  GetWindowRect(hWnd, &Rect);
  v12 = Rect.top + point.y;
  v23 = 0LL;
  v19 = 0;
  if ( Layout == -1
    || (Layout & 1) == 0
    || (v19 = 1,
        GetViewportOrgEx(a4, &v23),
        GetClipBox(a4, &v26),
        pt.x = v26.right,
        pt.y = v26.top,
        LPtoDP(a4, &pt, 1),
        SetLayout(a4, Layout & 0xFFFFFFFE),
        GetObjectType(a4) == 3) )
  {
    v13 = point.x + Rect.left;
  }
  else
  {
    SetViewportOrgEx(a4, pt.x + 1, v23.y, 0LL);
    v13 = Rect.right + v26.left - point.x - v26.right;
  }
  SetWindowOrgEx(a4, v13, v12, 0LL);
  GetClipBox(a4, &rect);
  for ( i = 0; i < a5; ++v8 )
  {
    v15 = *v8;
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 36);
    if ( GetMonitorInfoW(v15, &mi) && IntersectRect(&rcDst, &mi.rcMonitor, &rect) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0qdddd_EtwEventWriteTransfer(v17, v16, i, rcDst.left, rcDst.top, rcDst.right, rcDst.bottom);
      if ( a7 )
        p_rcMonitor = &a7[i];
      else
        p_rcMonitor = &mi.rcMonitor;
      CopyRect(&v26, p_rcMonitor);
      CWallpaperRenderer::PaintMonitor(this, i, hWnd, a3, *a6, *v8, a4, &mi.rcMonitor, &rcDst, &v26);
    }
    ++i;
  }
  if ( v19 )
  {
    SetViewportOrgEx(a4, v23.x, v23.y, 0LL);
    SetLayout(a4, Layout);
  }
  SetWindowOrgEx(a4, point.x, point.y, 0LL);
}
