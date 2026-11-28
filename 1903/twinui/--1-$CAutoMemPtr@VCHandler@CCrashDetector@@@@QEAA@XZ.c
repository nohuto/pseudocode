/*
 * XREFs of ??1?$CAutoMemPtr@VCHandler@CCrashDetector@@@@QEAA@XZ @ 0x1801328FC
 * Callers:
 *     _CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring_::_1_::dtor$1 @ 0x180139DDE (_CCrashDetector--_TakeOwnershipOfHandleAndStartMonitoring_--_1_--dtor$1.c)
 *     _CCrashDetector::_StartMonitoringThreadOfWindow_::_1_::dtor$0 @ 0x180333A22 (_CCrashDetector--_StartMonitoringThreadOfWindow_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAutoMemPtr<CCrashDetector::CHandler>::~CAutoMemPtr<CCrashDetector::CHandler>(
        CAutoMemPtr<CCrashDetector::CHandler> *this)
{
  CCrashDetector::CHandler *obj; // r8

  obj = this->_obj;
  this->_obj = 0LL;
  if ( obj )
    ((void (__fastcall *)(CCrashDetector::CHandler *, __int64))obj->~CCrashDetector::CHandler)(obj, 1LL);
}
