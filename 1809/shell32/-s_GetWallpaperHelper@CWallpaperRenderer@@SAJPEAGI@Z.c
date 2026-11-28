/*
 * XREFs of ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x180084BCC
 * Callers:
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x180083DD4 (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ?_LoadWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x180084AE8 (-_LoadWallpaper@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ @ 0x1800CC560 (-_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ.c)
 *     ?Enable@CDesktopWallpaper@@UEAAJH@Z @ 0x1804B1990 (-Enable@CDesktopWallpaper@@UEAAJH@Z.c)
 *     ?GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1804B1D80 (-GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?GetStatus@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_STATE@@@Z @ 0x1804B1F50 (-GetStatus@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_STATE@@@Z.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804B5564 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z @ 0x1804B6C24 (-PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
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
