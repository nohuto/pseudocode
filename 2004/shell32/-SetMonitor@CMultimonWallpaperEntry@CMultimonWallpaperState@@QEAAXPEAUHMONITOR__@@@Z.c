/*
 * XREFs of ?SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUHMONITOR__@@@Z @ 0x1800AA79C
 * Callers:
 *     ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z @ 0x1800AA5D0 (-_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@P.c)
 * Callees:
 *     ?GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z @ 0x18007AB88 (-GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

void __fastcall CMultimonWallpaperState::CMultimonWallpaperEntry::SetMonitor(
        CMultimonWallpaperState::CMultimonWallpaperEntry *this,
        HMONITOR a2)
{
  int v2; // ebx
  struct tagRECT v4; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  *((_QWORD *)this + 185) = a2;
  *((_DWORD *)this + 373) = 0;
  if ( a2 )
  {
    if ( (unsigned int)GetMonitorRects(a2, &v4, 0) )
    {
      LOBYTE(v2) = v4.right - v4.left > v4.bottom - v4.top;
      *((_DWORD *)this + 373) = v2 + 1;
    }
  }
}
