/*
 * XREFs of ?StopMonitoring@CCrashDetector@@QEAAXXZ @ 0x18013B94C
 * Callers:
 *     ??1CCrashDetector@@QEAA@XZ @ 0x1801354A4 (--1CCrashDetector@@QEAA@XZ.c)
 *     ?_ModalComplete@CPickerController@@AEAAXXZ @ 0x18030B5E4 (-_ModalComplete@CPickerController@@AEAAXXZ.c)
 *     ?_Dismiss@CSplashScreenTimer@@AEAAJXZ @ 0x1803B0794 (-_Dismiss@CSplashScreenTimer@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CCrashDetector::StopMonitoring(CCrashDetector *this)
{
  _TP_WAIT *v2; // rcx
  char *v3; // rcx

  v2 = (_TP_WAIT *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    SetThreadpoolWait(v2, 0LL, 0LL);
    WaitForThreadpoolWaitCallbacks(*((PTP_WAIT *)this + 2), 0);
    CloseThreadpoolWait(*((PTP_WAIT *)this + 2));
    *((_QWORD *)this + 2) = 0LL;
    v3 = (char *)*((_QWORD *)this + 1);
    *((_QWORD *)this + 1) = 0LL;
    if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v3);
  }
}
