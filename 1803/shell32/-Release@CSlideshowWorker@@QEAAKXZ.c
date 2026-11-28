/*
 * XREFs of ?Release@CSlideshowWorker@@QEAAKXZ @ 0x1804BF448
 * Callers:
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x180048A50 (-v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ @ 0x180063948 (-_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ.c)
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x180063988 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x18014F69C (-IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z.c)
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ @ 0x1804BE85C (-EstimatePersistCount@CSlideshow@@QEAAJXZ.c)
 *     ?FileSourceChanged@CSlideshow@@QEAAXXZ @ 0x1804BE978 (-FileSourceChanged@CSlideshow@@QEAAXXZ.c)
 *     ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x1804BEA58 (-GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?OnWallpaperChanged@CSlideshow@@QEAAX_K_J@Z @ 0x1804BEE10 (-OnWallpaperChanged@CSlideshow@@QEAAX_K_J@Z.c)
 *     ?Tick@CSlideshow@@QEAAJ_J@Z @ 0x1804BF8EC (-Tick@CSlideshow@@QEAAJ_J@Z.c)
 *     ?_LightRefresh@CSlideshow@@AEAAJK@Z @ 0x1804C0378 (-_LightRefresh@CSlideshow@@AEAAJK@Z.c)
 *     ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z @ 0x1804C0414 (-_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z.c)
 *     ?_StopWorkerThread@CSlideshow@@AEAAXXZ @ 0x1804C09E8 (-_StopWorkerThread@CSlideshow@@AEAAXXZ.c)
 *     ?s_WorkItemCallback@CSlideshowWorker@@SAKPEAX@Z @ 0x1804C0CD0 (-s_WorkItemCallback@CSlideshowWorker@@SAKPEAX@Z.c)
 * Callees:
 *     ??_GCSlideshowWorker@@AEAAPEAXI@Z @ 0x1804BE640 (--_GCSlideshowWorker@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CSlideshowWorker::Release(CSlideshowWorker *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v1 && this )
    CSlideshowWorker::`scalar deleting destructor'(this);
  return v1;
}
