/*
 * XREFs of ?_SetHoverTimer@CEdgeInvoker@@IEAAXXZ @ 0x18047D2C8
 * Callers:
 *     ?v_ObservedMouseMove@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z @ 0x180236BA0 (-v_ObservedMouseMove@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z.c)
 *     ?v_ObservedMouseMove@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z @ 0x180236D00 (-v_ObservedMouseMove@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CEdgeInvoker::_SetHoverTimer(CEdgeInvoker *this)
{
  CEdgeInvoker *ptr; // rcx

  ptr = CEdgeInvoker::s_spTimerInstance.ptr_;
  if ( CEdgeInvoker::s_spTimerInstance.ptr_ != this )
  {
    if ( this )
    {
      this->AddRef(this);
      ptr = CEdgeInvoker::s_spTimerInstance.ptr_;
    }
    CEdgeInvoker::s_spTimerInstance.ptr_ = this;
    if ( ptr )
      ptr->Release(ptr);
  }
  CEdgeInvoker::s_nHoverTimerId = SetTimer(
                                    0LL,
                                    CEdgeInvoker::s_nHoverTimerId,
                                    this->_dwHoverTimeout,
                                    CEdgeInvoker::s_TimerProc);
}
