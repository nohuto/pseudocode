/*
 * XREFs of ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x1804B155C
 * Callers:
 *     ?Reset@CModifiedState@@QEAAXXZ @ 0x1804B27D0 (-Reset@CModifiedState@@QEAAXXZ.c)
 *     ?SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z @ 0x1804B29B0 (-SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z.c)
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z @ 0x1804B2C38 (-SetWallpaper@CModifiedState@@QEAAJPEBG0@Z.c)
 *     ?_EstimateSlideshowPersistCount@CDesktopWallpaper@@AEAAJXZ @ 0x1804B3300 (-_EstimateSlideshowPersistCount@CDesktopWallpaper@@AEAAJXZ.c)
 *     ??_GCSetSlideshowState@@QEAAPEAXI@Z @ 0x180539AC0 (--_GCSetSlideshowState@@QEAAPEAXI@Z.c)
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ @ 0x180539BE8 (-EstimatePersistCount@CSlideshow@@QEAAJXZ.c)
 *     ?EstimatePersistCount@CSlideshowWorker@@QEAAJXZ @ 0x180539CC0 (-EstimatePersistCount@CSlideshowWorker@@QEAAJXZ.c)
 *     ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x180539DBC (-GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x18053B92C (-_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 * Callees:
 *     ?Release@CFileSource@@QEAAKXZ @ 0x18053C5B8 (-Release@CFileSource@@QEAAKXZ.c)
 */

int __fastcall SafeRelease<CFileSource>(CFileSource **a1)
{
  CFileSource *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CFileSource::Release(v1);
  return (int)v1;
}
