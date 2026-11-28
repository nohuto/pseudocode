/*
 * XREFs of IsWallpaperDisabledByTerminalServerClient @ 0x1800C8948
 * Callers:
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x1800C843C (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ?_LoadWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x1800C87B4 (-_LoadWallpaper@CDesktopBrowser@@IEAAXXZ.c)
 *     ?GetStatus@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_STATE@@@Z @ 0x1804DA1C0 (-GetStatus@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_STATE@@@Z.c)
 *     ?_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x1804E1C48 (-_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_PO.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     GetCurrentProcessId_0 @ 0x18011312F (GetCurrentProcessId_0.c)
 *     ProcessIdToSessionId_0 @ 0x1801136D4 (ProcessIdToSessionId_0.c)
 */

__int64 IsWallpaperDisabledByTerminalServerClient()
{
  unsigned int v0; // ebx
  DWORD CurrentProcessId_0; // eax
  DWORD pSessionId[4]; // [rsp+40h] [rbp-238h] BYREF
  WCHAR SubKey[264]; // [rsp+50h] [rbp-228h] BYREF

  v0 = 0;
  if ( GetSystemMetrics(4096) )
  {
    CurrentProcessId_0 = GetCurrentProcessId_0();
    if ( ProcessIdToSessionId_0(CurrentProcessId_0, pSessionId) )
    {
      if ( (int)StringCchPrintfW(SubKey, 260LL, L"Remote\\%d\\Control Panel\\Desktop", pSessionId[0]) >= 0 )
        return RegGetValueW(HKEY_CURRENT_USER, SubKey, L"Wallpaper", 2u, 0LL, 0LL, 0LL) == 0;
    }
  }
  return v0;
}
