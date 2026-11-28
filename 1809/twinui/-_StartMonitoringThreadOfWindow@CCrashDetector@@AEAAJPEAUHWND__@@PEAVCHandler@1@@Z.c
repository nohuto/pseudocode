/*
 * XREFs of ?_StartMonitoringThreadOfWindow@CCrashDetector@@AEAAJPEAUHWND__@@PEAVCHandler@1@@Z @ 0x18031382C
 * Callers:
 *     CCrashDetector::StartMonitoringThreadOfWindow__lambda_d3c2e6dbebc67ef3beed4b3742f59b92___ @ 0x180310DBC (CCrashDetector--StartMonitoringThreadOfWindow__lambda_d3c2e6dbebc67ef3beed4b3742f59b92___.c)
 *     ?v_PrepareForModal@CFilePickerController@@MEAAJXZ @ 0x180334700 (-v_PrepareForModal@CFilePickerController@@MEAAJXZ.c)
 *     CCrashDetector::StartMonitoringThreadOfWindow__lambda_551f9ca1d164ebc7a8842e8be5fd9117___ @ 0x180382CD4 (CCrashDetector--StartMonitoringThreadOfWindow__lambda_551f9ca1d164ebc7a8842e8be5fd9117___.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180049748 (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z @ 0x1801183B4 (-_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCrashDetector::_StartMonitoringThreadOfWindow(
        _QWORD *pv,
        HWND hWnd,
        struct CCrashDetector::CHandler *a3)
{
  HWND v4; // r9
  struct CCrashDetector::CHandler *v6; // rdi
  signed int Error; // ebx
  DWORD WindowThreadProcessId; // esi
  char *v9; // rax
  signed int started; // eax
  DWORD dwProcessId; // [rsp+50h] [rbp+8h] BYREF
  struct CCrashDetector::CHandler *v13; // [rsp+60h] [rbp+18h]

  v4 = hWnd;
  v6 = a3;
  v13 = a3;
  Error = pv[2] != 0LL ? 0x8000FFFF : 0;
  if ( !pv[2] )
  {
    WindowThreadProcessId = GetWindowThreadProcessId(hWnd, &dwProcessId);
    if ( WindowThreadProcessId || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      v9 = (char *)OpenThread(0x100000u, 0, WindowThreadProcessId);
      if ( v9 )
      {
        v6 = 0LL;
        v13 = 0LL;
        started = CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring(pv, v9, a3);
      }
      else
      {
        started = ResultFromKnownLastError();
      }
      Error = started;
    }
  }
  v13 = 0LL;
  if ( v6 )
    (**(void (__fastcall ***)(struct CCrashDetector::CHandler *, __int64, struct CCrashDetector::CHandler *, HWND, __int64))v6)(
      v6,
      1LL,
      a3,
      v4,
      -2LL);
  return (unsigned int)Error;
}
