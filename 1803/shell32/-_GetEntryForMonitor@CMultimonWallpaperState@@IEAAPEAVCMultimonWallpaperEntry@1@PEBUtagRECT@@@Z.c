/*
 * XREFs of ?_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEBUtagRECT@@@Z @ 0x18044659C
 * Callers:
 *     ?_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x180446B20 (-_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_PO.c)
 * Callees:
 *     ?GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z @ 0x180064554 (-GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z.c)
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 *     ?GetItemCount@?$CDSA_Base@H@@QEBAHXZ @ 0x1800DED1C (-GetItemCount@-$CDSA_Base@H@@QEBAHXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

HMONITOR *__fastcall CMultimonWallpaperState::_GetEntryForMonitor(HDPA *this, const struct tagRECT *a2)
{
  __int64 v2; // rbx
  int i; // edi
  HMONITOR *Ptr; // rsi
  RECT rc1; // [rsp+20h] [rbp-38h] BYREF

  v2 = 0LL;
  for ( i = 0; i < (int)CDSA_Base<int>::GetItemCount((unsigned int **)this); ++i )
  {
    Ptr = (HMONITOR *)g_pfn_DPA_GetPtr(*this, i);
    if ( (unsigned int)GetMonitorRects(Ptr[185], &rc1, 0) && EqualRect(&rc1, a2) )
      return Ptr;
  }
  return (HMONITOR *)v2;
}
