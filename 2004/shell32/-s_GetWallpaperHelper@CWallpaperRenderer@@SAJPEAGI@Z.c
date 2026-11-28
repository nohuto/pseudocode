/*
 * XREFs of ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x1800C889C
 * Callers:
 *     ?_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ @ 0x18008B254 (-_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ.c)
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x1800C843C (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ?_LoadWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x1800C87B4 (-_LoadWallpaper@CDesktopBrowser@@IEAAXXZ.c)
 *     ?Enable@CDesktopWallpaper@@UEAAJH@Z @ 0x1804D9AC0 (-Enable@CDesktopWallpaper@@UEAAJH@Z.c)
 *     ?GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1804D9FE0 (-GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?GetStatus@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_STATE@@@Z @ 0x1804DA1C0 (-GetStatus@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_STATE@@@Z.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804DDA38 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z @ 0x1804DF0CC (-PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 */

__int64 __fastcall CWallpaperRenderer::s_GetWallpaperHelper(unsigned __int16 *a1)
{
  unsigned int v2; // ebx
  _BYTE pvParam[528]; // [rsp+20h] [rbp-228h] BYREF

  v2 = 0;
  *a1 = 0;
  memset_0(pvParam, 0, 0x208uLL);
  if ( !SystemParametersInfoW(0x73u, 0x104u, pvParam, 0)
    || !(unsigned int)SHExpandEnvironmentStringsW(pvParam, a1, 260LL) )
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v2;
}
