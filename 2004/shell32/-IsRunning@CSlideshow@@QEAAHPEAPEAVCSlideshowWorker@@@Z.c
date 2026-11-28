/*
 * XREFs of ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x18008C448
 * Callers:
 *     ??_GCSlideshow@@AEAAPEAXI@Z @ 0x18008C3D8 (--_GCSlideshow@@AEAAPEAXI@Z.c)
 *     ?GetStatus@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_STATE@@@Z @ 0x1804DA1C0 (-GetStatus@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_STATE@@@Z.c)
 *     ?HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z @ 0x1804DA550 (-HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z.c)
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x1804DB474 (-_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1804DBDBC (-_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ @ 0x180565F24 (-EstimatePersistCount@CSlideshow@@QEAAJXZ.c)
 *     ?FileSourceChanged@CSlideshow@@QEAAXXZ @ 0x18056604C (-FileSourceChanged@CSlideshow@@QEAAXXZ.c)
 *     ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x1805660F8 (-GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?Tick@CSlideshow@@QEAAJ_J@Z @ 0x180566B24 (-Tick@CSlideshow@@QEAAJ_J@Z.c)
 * Callees:
 *     ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ @ 0x1800C6A3C (-_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ.c)
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x180566798 (-Release@CSlideshowWorker@@QEAAKXZ.c)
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
