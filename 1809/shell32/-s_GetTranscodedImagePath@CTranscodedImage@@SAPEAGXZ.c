/*
 * XREFs of ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ @ 0x180084CD0
 * Callers:
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x180063E50 (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x180083DD4 (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ?_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ @ 0x1800CC560 (-_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ.c)
 *     ?Enable@CDesktopWallpaper@@UEAAJH@Z @ 0x1804B1990 (-Enable@CDesktopWallpaper@@UEAAJH@Z.c)
 *     ?GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1804B1D80 (-GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804B5564 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ @ 0x1804BA6E8 (-s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ.c)
 * Callees:
 *     ?_GetTranscodedImagePath@CTranscodedImage@@KAJHPEAGI@Z @ 0x180084F70 (-_GetTranscodedImagePath@CTranscodedImage@@KAJHPEAGI@Z.c)
 */

unsigned __int16 *__fastcall CTranscodedImage::s_GetTranscodedImagePath(__int64 a1, __int64 a2, unsigned int a3)
{
  if ( !`CTranscodedImage::s_GetTranscodedImagePath'::`2'::s_szTranscodedImagePath )
    CTranscodedImage::_GetTranscodedImagePath(
      -1,
      &`CTranscodedImage::s_GetTranscodedImagePath'::`2'::s_szTranscodedImagePath,
      a3);
  return &`CTranscodedImage::s_GetTranscodedImagePath'::`2'::s_szTranscodedImagePath;
}
