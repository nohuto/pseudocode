/*
 * XREFs of ?_StartMonitoringThreadOfWindow@CCrashDetector@@AEAAJPEAUHWND__@@PEAVCHandler@1@@Z @ 0x180333954
 * Callers:
 *     CCrashDetector::StartMonitoringThreadOfWindow__lambda_d3c2e6dbebc67ef3beed4b3742f59b92___ @ 0x180330EDC (CCrashDetector--StartMonitoringThreadOfWindow__lambda_d3c2e6dbebc67ef3beed4b3742f59b92___.c)
 *     ?v_PrepareForModal@CFilePickerController@@MEAAJXZ @ 0x180354E70 (-v_PrepareForModal@CFilePickerController@@MEAAJXZ.c)
 *     CCrashDetector::StartMonitoringThreadOfWindow__lambda_551f9ca1d164ebc7a8842e8be5fd9117___ @ 0x1803A392C (CCrashDetector--StartMonitoringThreadOfWindow__lambda_551f9ca1d164ebc7a8842e8be5fd9117___.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z @ 0x180139CA4 (-_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCrashDetector::_StartMonitoringThreadOfWindow(
        CCrashDetector *this,
        HWND hwndMonitor,
        CCrashDetector::CHandler *pHandler)
{
  CCrashDetector::CHandler *v5; // rdi
  int Error; // ebx
  DWORD WindowThreadProcessId; // esi
  char *v8; // rax
  HRESULT started; // eax
  unsigned int dwProcessID; // [rsp+50h] [rbp+8h] BYREF
  CAutoMemPtr<CCrashDetector::CHandler> spHandler; // [rsp+60h] [rbp+18h]

  v5 = pHandler;
  spHandler._obj = pHandler;
  if ( this->_pWaiter )
  {
    Error = -2147418113;
  }
  else
  {
    WindowThreadProcessId = GetWindowThreadProcessId(hwndMonitor, &dwProcessID);
    if ( WindowThreadProcessId || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      v8 = (char *)OpenThread(0x100000u, 0, WindowThreadProcessId);
      if ( v8 )
      {
        v5 = 0LL;
        spHandler._obj = 0LL;
        started = CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring(this, v8, pHandler);
      }
      else
      {
        started = ResultFromKnownLastError();
      }
      Error = started;
    }
  }
  spHandler._obj = 0LL;
  if ( v5 )
    ((void (__fastcall *)(CCrashDetector::CHandler *, __int64))v5->~CCrashDetector::CHandler)(v5, 1LL);
  return (unsigned int)Error;
}
