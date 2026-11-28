/*
 * XREFs of ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x1800C429C
 * Callers:
 *     ??_GCSlideshow@@AEAAPEAXI@Z @ 0x1800C422C (--_GCSlideshow@@AEAAPEAXI@Z.c)
 *     ?GetStatus@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_STATE@@@Z @ 0x1804B3C40 (-GetStatus@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_STATE@@@Z.c)
 *     ?HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z @ 0x1804B3FD0 (-HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z.c)
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x1804B4E08 (-_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1804B5748 (-_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ @ 0x18053B4F8 (-EstimatePersistCount@CSlideshow@@QEAAJXZ.c)
 *     ?FileSourceChanged@CSlideshow@@QEAAXXZ @ 0x18053B620 (-FileSourceChanged@CSlideshow@@QEAAXXZ.c)
 *     ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x18053B6CC (-GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?Tick@CSlideshow@@QEAAJ_J@Z @ 0x18053C104 (-Tick@CSlideshow@@QEAAJ_J@Z.c)
 * Callees:
 *     ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ @ 0x180085790 (-_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ.c)
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x18053BD6C (-Release@CSlideshowWorker@@QEAAKXZ.c)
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
