/*
 * XREFs of ?_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z @ 0x180139CA4
 * Callers:
 *     CCrashDetector::TakeOwnershipOfHandleAndStartMonitoring__lambda_dcb274f288bc3b7bac1770d04ebdb625___ @ 0x1801319B0 (CCrashDetector--TakeOwnershipOfHandleAndStartMonitoring__lambda_dcb274f288bc3b7bac1770d04ebdb625.c)
 *     ?_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z @ 0x1801A35A8 (-_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z.c)
 *     ?_StartMonitoringThreadOfWindow@CCrashDetector@@AEAAJPEAUHWND__@@PEAVCHandler@1@@Z @ 0x180333954 (-_StartMonitoringThreadOfWindow@CCrashDetector@@AEAAJPEAUHWND__@@PEAVCHandler@1@@Z.c)
 *     CCrashDetector::TakeOwnershipOfHandleAndStartMonitoring__lambda_da852bd6ea30611e95b83375b8e124bd___ @ 0x1803E3EC8 (CCrashDetector--TakeOwnershipOfHandleAndStartMonitoring__lambda_da852bd6ea30611e95b83375b8e124bd.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring(
        CCrashDetector *this,
        char *hObject,
        CCrashDetector::CHandler *pHandler)
{
  char *v6; // rdi
  CCrashDetector::CHandler *v7; // rbx
  int Error; // esi
  char *obj; // rcx
  _TP_WAIT *ThreadpoolWait; // rax
  CCrashDetector::CHandler *v11; // rcx

  v6 = hObject;
  v7 = pHandler;
  if ( !pHandler )
    goto LABEL_7;
  if ( this->_pWaiter )
  {
    Error = -2147418113;
    goto LABEL_14;
  }
  v6 = 0LL;
  obj = (char *)this->_shMonitoredObject._obj;
  this->_shMonitoredObject._obj = 0LL;
  if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(obj);
  this->_shMonitoredObject._obj = hObject;
  if ( !hObject )
  {
LABEL_7:
    Error = -2147024809;
    goto LABEL_14;
  }
  ThreadpoolWait = CreateThreadpoolWait(CCrashDetector::s_ObjectSignaledHandler, this, 0LL);
  this->_pWaiter = ThreadpoolWait;
  if ( ThreadpoolWait )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      goto LABEL_14;
  }
  v7 = 0LL;
  v11 = this->_spHandler._obj;
  this->_spHandler._obj = 0LL;
  if ( v11 )
    ((void (__fastcall *)(CCrashDetector::CHandler *, __int64))v11->~CCrashDetector::CHandler)(v11, 1LL);
  this->_spHandler._obj = pHandler;
  SetThreadpoolWait(this->_pWaiter, this->_shMonitoredObject._obj, 0LL);
LABEL_14:
  if ( v7 )
    ((void (__fastcall *)(CCrashDetector::CHandler *, __int64))v7->~CCrashDetector::CHandler)(v7, 1LL);
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v6);
  return (unsigned int)Error;
}
