/*
 * XREFs of ?_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z @ 0x1800C2C84
 * Callers:
 *     ?_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z @ 0x18000D458 (-_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z.c)
 *     CCrashDetector::TakeOwnershipOfHandleAndStartMonitoring__lambda_ed77c66c6068ea9ddb91d2369c767d74___ @ 0x1800BA3D8 (CCrashDetector--TakeOwnershipOfHandleAndStartMonitoring__lambda_ed77c66c6068ea9ddb91d2369c767d74.c)
 *     ?_StartMonitoringThreadOfWindow@CCrashDetector@@AEAAJPEAUHWND__@@PEAVCHandler@1@@Z @ 0x1802AB700 (-_StartMonitoringThreadOfWindow@CCrashDetector@@AEAAJPEAUHWND__@@PEAVCHandler@1@@Z.c)
 *     CCrashDetector::TakeOwnershipOfHandleAndStartMonitoring__lambda_da852bd6ea30611e95b83375b8e124bd___ @ 0x18035E5B8 (CCrashDetector--TakeOwnershipOfHandleAndStartMonitoring__lambda_da852bd6ea30611e95b83375b8e124bd.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring(
        PVOID pv,
        char *hObject,
        struct CCrashDetector::CHandler *a3)
{
  char *v6; // rdi
  struct CCrashDetector::CHandler *v7; // rbx
  signed int Error; // esi
  char *v9; // rcx
  PTP_WAIT ThreadpoolWait; // rax
  void (__fastcall ***v11)(_QWORD, __int64); // rcx

  v6 = hObject;
  v7 = a3;
  Error = a3 == 0LL ? 0x80070057 : 0;
  if ( a3 )
  {
    Error = *((_QWORD *)pv + 2) != 0LL ? 0x8000FFFF : 0;
    if ( !*((_QWORD *)pv + 2) )
    {
      v6 = 0LL;
      v9 = (char *)*((_QWORD *)pv + 1);
      *((_QWORD *)pv + 1) = 0LL;
      if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v9);
      *((_QWORD *)pv + 1) = hObject;
      Error = hObject == 0LL ? 0x80070057 : 0;
      if ( hObject )
      {
        ThreadpoolWait = CreateThreadpoolWait(CCrashDetector::s_ObjectSignaledHandler, pv, 0LL);
        *((_QWORD *)pv + 2) = ThreadpoolWait;
        if ( ThreadpoolWait )
        {
          Error = 0;
        }
        else
        {
          Error = ResultFromKnownLastError();
          if ( Error < 0 )
            goto LABEL_12;
        }
        v7 = 0LL;
        v11 = *(void (__fastcall ****)(_QWORD, __int64))pv;
        *(_QWORD *)pv = 0LL;
        if ( v11 )
          (**v11)(v11, 1LL);
        *(_QWORD *)pv = a3;
        SetThreadpoolWait(*((PTP_WAIT *)pv + 2), *((HANDLE *)pv + 1), 0LL);
      }
    }
  }
LABEL_12:
  if ( v7 )
    (**(void (__fastcall ***)(struct CCrashDetector::CHandler *, __int64))v7)(v7, 1LL);
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v6);
  return (unsigned int)Error;
}
