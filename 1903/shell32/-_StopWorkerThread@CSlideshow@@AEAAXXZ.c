/*
 * XREFs of ?_StopWorkerThread@CSlideshow@@AEAAXXZ @ 0x18053D8E4
 * Callers:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x1800307F8 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     ??_GCSlideshow@@AEAAPEAXI@Z @ 0x1800B59E0 (--_GCSlideshow@@AEAAPEAXI@Z.c)
 * Callees:
 *     ?_UninstallFileChangeNotification@CSlideshow@@AEAAXXZ @ 0x1800308F8 (-_UninstallFileChangeNotification@CSlideshow@@AEAAXXZ.c)
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x18053C36C (-Release@CSlideshowWorker@@QEAAKXZ.c)
 *     ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z @ 0x18053D294 (-_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z.c)
 */

void __fastcall CSlideshow::_StopWorkerThread(CSlideshowWorker **this)
{
  __int64 v2; // [rsp+30h] [rbp-38h]
  __int128 v3; // [rsp+40h] [rbp-28h] BYREF
  __int64 v4; // [rsp+50h] [rbp-18h]

  CSlideshow::_UninstallFileChangeNotification((CSlideshow *)this);
  LODWORD(v2) = 0;
  v4 = v2;
  v3 = (unsigned __int64)CSlideshowWorker::StopWorkItem;
  CSlideshow::_QueueWorkItem((__int64)this, &v3, 0LL, 2);
  CSlideshowWorker::Release(this[1]);
  this[1] = 0LL;
}
