/*
 * XREFs of ?GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z @ 0x1800A1184
 * Callers:
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x1800A0F2C (-UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 *     ?PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z @ 0x1804856F0 (-PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z.c)
 * Callees:
 *     ?_SubtractBottommostTray@CDesktopBrowser@@IEAAXPEAUtagRECT@@@Z @ 0x1800A1254 (-_SubtractBottommostTray@CDesktopBrowser@@IEAAXPEAUtagRECT@@@Z.c)
 *     ?GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z @ 0x1800A1300 (-GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

char __fastcall CDesktopBrowser::GetViewRectsMinusToolbar(HWND *this, unsigned int a2, struct tagRECT *a3)
{
  HMONITOR PropW; // r12
  char v7; // bl
  HMONITOR *v8; // rsi
  unsigned int v9; // edi

  memset_0(a3, 0, 16LL * a2);
  PropW = (HMONITOR)GetPropW(this[28], L"TaskbarMonitor");
  if ( !PropW )
    return 0;
  v7 = 1;
  v8 = (HMONITOR *)(this + 37);
  v9 = 0;
  do
  {
    if ( v9 >= a2 )
      break;
    if ( GetMonitorRects(*v8, &a3[v9], 1) )
    {
      v7 = 1;
      if ( PropW == *v8 )
        CDesktopBrowser::_SubtractBottommostTray((CDesktopBrowser *)this, &a3[v9]);
    }
    else
    {
      v7 = 0;
    }
    ++v9;
    ++v8;
  }
  while ( v7 );
  return v7;
}
