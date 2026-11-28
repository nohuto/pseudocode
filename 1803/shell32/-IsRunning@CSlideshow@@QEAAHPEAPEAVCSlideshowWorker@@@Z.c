/*
 * XREFs of ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x18014F69C
 * Callers:
 *     ?GetStatus@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_STATE@@@Z @ 0x18043E450 (-GetStatus@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_STATE@@@Z.c)
 *     ?HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z @ 0x18043E820 (-HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z.c)
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x18043F5CC (-_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18043FF14 (-_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ??_GCSlideshow@@AEAAPEAXI@Z @ 0x1804BE5D4 (--_GCSlideshow@@AEAAPEAXI@Z.c)
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ @ 0x1804BE85C (-EstimatePersistCount@CSlideshow@@QEAAJXZ.c)
 *     ?FileSourceChanged@CSlideshow@@QEAAXXZ @ 0x1804BE978 (-FileSourceChanged@CSlideshow@@QEAAXXZ.c)
 *     ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x1804BEA58 (-GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?Tick@CSlideshow@@QEAAJ_J@Z @ 0x1804BF8EC (-Tick@CSlideshow@@QEAAJ_J@Z.c)
 * Callees:
 *     ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ @ 0x180063948 (-_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ.c)
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x1804BF448 (-Release@CSlideshowWorker@@QEAAKXZ.c)
 */

__int64 __fastcall CSlideshow::IsRunning(CSlideshow *this, struct CSlideshowWorker **a2)
{
  unsigned int v3; // edi
  struct CSlideshowWorker *Worker; // rax

  v3 = 0;
  Worker = CSlideshow::_GetWorker(this);
  if ( Worker )
  {
    v3 = 1;
    if ( a2 )
      *a2 = Worker;
    else
      CSlideshowWorker::Release(Worker);
  }
  else if ( a2 )
  {
    *a2 = 0LL;
  }
  return v3;
}
