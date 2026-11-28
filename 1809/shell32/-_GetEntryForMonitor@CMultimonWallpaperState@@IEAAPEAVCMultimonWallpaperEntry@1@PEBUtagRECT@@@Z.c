/*
 * XREFs of ?_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEBUtagRECT@@@Z @ 0x1804B93C0
 * Callers:
 *     ?_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x1804B97D8 (-_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_PO.c)
 * Callees:
 *     ?GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z @ 0x1800A1300 (-GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z.c)
 *     DPA_GetPtr @ 0x1800AE480 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?GetItemCount@?$CDSA_Base@H@@QEBAHXZ @ 0x18011F0C4 (-GetItemCount@-$CDSA_Base@H@@QEBAHXZ.c)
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
