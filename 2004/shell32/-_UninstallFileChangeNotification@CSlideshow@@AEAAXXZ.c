/*
 * XREFs of ?_UninstallFileChangeNotification@CSlideshow@@AEAAXXZ @ 0x1800C6A5C
 * Callers:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x1800C66DC (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     ?_StopWorkerThread@CSlideshow@@AEAAXXZ @ 0x180567D50 (-_StopWorkerThread@CSlideshow@@AEAAXXZ.c)
 * Callees:
 *     SHChangeNotifyDeregister @ 0x18005F1C0 (SHChangeNotifyDeregister.c)
 */

void __fastcall CSlideshow::_UninstallFileChangeNotification(CSlideshow *this)
{
  _TP_TIMER *v2; // rcx
  ULONG v3; // ecx

  v2 = (_TP_TIMER *)*((_QWORD *)this + 9);
  if ( v2 )
  {
    SetThreadpoolTimer(v2, 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 9), 1);
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 9));
    *((_QWORD *)this + 9) = 0LL;
  }
  v3 = *((_DWORD *)this + 16);
  if ( v3 )
  {
    SHChangeNotifyDeregister(v3);
    *((_DWORD *)this + 16) = 0;
  }
}
