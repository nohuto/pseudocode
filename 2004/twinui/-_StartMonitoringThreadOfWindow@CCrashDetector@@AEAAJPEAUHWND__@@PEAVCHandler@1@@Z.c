/*
 * XREFs of ?_StartMonitoringThreadOfWindow@CCrashDetector@@AEAAJPEAUHWND__@@PEAVCHandler@1@@Z @ 0x180301E38
 * Callers:
 *     CCrashDetector::StartMonitoringThreadOfWindow__lambda_d3c2e6dbebc67ef3beed4b3742f59b92___ @ 0x1802FF2A4 (CCrashDetector--StartMonitoringThreadOfWindow__lambda_d3c2e6dbebc67ef3beed4b3742f59b92___.c)
 *     ?v_PrepareForModal@CFilePickerController@@MEAAJXZ @ 0x180324C10 (-v_PrepareForModal@CFilePickerController@@MEAAJXZ.c)
 *     CCrashDetector::StartMonitoringThreadOfWindow__lambda_551f9ca1d164ebc7a8842e8be5fd9117___ @ 0x18036FAF8 (CCrashDetector--StartMonitoringThreadOfWindow__lambda_551f9ca1d164ebc7a8842e8be5fd9117___.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800402D8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z @ 0x180139B5C (-_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCrashDetector::_StartMonitoringThreadOfWindow(
        PVOID pv,
        HWND hWnd,
        struct CCrashDetector::CHandler *a3)
{
  struct CCrashDetector::CHandler *v5; // rdi
  signed int Error; // ebx
  DWORD WindowThreadProcessId; // esi
  char *v8; // rax
  signed int started; // eax
  DWORD dwProcessId; // [rsp+50h] [rbp+8h] BYREF
  struct CCrashDetector::CHandler *v12; // [rsp+60h] [rbp+18h]

  v5 = a3;
  v12 = a3;
  if ( *((_QWORD *)pv + 2) )
  {
    Error = -2147418113;
  }
  else
  {
    WindowThreadProcessId = GetWindowThreadProcessId(hWnd, &dwProcessId);
    if ( WindowThreadProcessId || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      v8 = (char *)OpenThread(0x100000u, 0, WindowThreadProcessId);
      if ( v8 )
      {
        v5 = 0LL;
        v12 = 0LL;
        started = CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring(pv, v8, a3);
      }
      else
      {
        started = ResultFromKnownLastError();
      }
      Error = started;
    }
  }
  v12 = 0LL;
  if ( v5 )
    (**(void (__fastcall ***)(struct CCrashDetector::CHandler *, __int64))v5)(v5, 1LL);
  return (unsigned int)Error;
}
