/*
 * XREFs of ?StopMonitoring@CCrashDetector@@QEAAXXZ @ 0x180182598
 * Callers:
 *     ??1CCrashDetector@@QEAA@XZ @ 0x18017DE60 (--1CCrashDetector@@QEAA@XZ.c)
 *     ?_ModalComplete@CPickerController@@AEAAXXZ @ 0x18036E7DC (-_ModalComplete@CPickerController@@AEAAXXZ.c)
 *     ?_Dismiss@CSplashScreenTimer@@AEAAJXZ @ 0x18040C290 (-_Dismiss@CSplashScreenTimer@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CCrashDetector::StopMonitoring(CCrashDetector *this)
{
  _TP_WAIT *pWaiter; // rcx
  char *obj; // rcx

  pWaiter = this->_pWaiter;
  if ( pWaiter )
  {
    SetThreadpoolWait(pWaiter, 0LL, 0LL);
    WaitForThreadpoolWaitCallbacks(this->_pWaiter, 0);
    CloseThreadpoolWait(this->_pWaiter);
    this->_pWaiter = 0LL;
    obj = (char *)this->_shMonitoredObject._obj;
    this->_shMonitoredObject._obj = 0LL;
    if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(obj);
  }
}
