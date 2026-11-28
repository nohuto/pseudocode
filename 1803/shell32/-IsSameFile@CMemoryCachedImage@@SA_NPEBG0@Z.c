/*
 * XREFs of ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x180443C54
 * Callers:
 *     ?_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ @ 0x180415E98 (-_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ.c)
 *     ?GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x18043E260 (-GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@PEBGH_N@Z @ 0x1804418C4 (-ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x180441EFC (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x180442288 (-ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x180442510 (-GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x180442E60 (-GetPath@CTranscodedImage@@UEBAJPEAGI@Z.c)
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N11@Z @ 0x180443380 (-Init@CTranscodedImage@@UEAAJPEBG_N11@Z.c)
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x1804439E0 (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ?_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x180447638 (-_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CMemoryCachedImage::IsSameFile(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  return CompareStringOrdinal(a1, -1, a2, -1, 1) == 2;
}
