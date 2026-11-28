/*
 * XREFs of ?Release@CSlideshowWorker@@QEAAKXZ @ 0x180566798
 * Callers:
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x18008C448 (-IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z.c)
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x1800C66DC (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800C6850 (-v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ @ 0x1800C6A3C (-_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ.c)
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ @ 0x180565F24 (-EstimatePersistCount@CSlideshow@@QEAAJXZ.c)
 *     ?FileSourceChanged@CSlideshow@@QEAAXXZ @ 0x18056604C (-FileSourceChanged@CSlideshow@@QEAAXXZ.c)
 *     ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x1805660F8 (-GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?OnWallpaperChanged@CSlideshow@@QEAAX_K_J@Z @ 0x1805663B8 (-OnWallpaperChanged@CSlideshow@@QEAAX_K_J@Z.c)
 *     ?Tick@CSlideshow@@QEAAJ_J@Z @ 0x180566B24 (-Tick@CSlideshow@@QEAAJ_J@Z.c)
 *     ?_LightRefresh@CSlideshow@@AEAAJK@Z @ 0x180567650 (-_LightRefresh@CSlideshow@@AEAAJK@Z.c)
 *     ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z @ 0x1805676FC (-_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z.c)
 *     ?_StopWorkerThread@CSlideshow@@AEAAXXZ @ 0x180567D50 (-_StopWorkerThread@CSlideshow@@AEAAXXZ.c)
 *     ?s_WorkItemCallback@CSlideshowWorker@@SAKPEAX@Z @ 0x180568090 (-s_WorkItemCallback@CSlideshowWorker@@SAKPEAX@Z.c)
 * Callees:
 *     ??_GCSlideshowWorker@@AEAAPEAXI@Z @ 0x180565E38 (--_GCSlideshowWorker@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CSlideshowWorker::Release(CSlideshowWorker *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v1 && this )
    CSlideshowWorker::`scalar deleting destructor'(this);
  return v1;
}
