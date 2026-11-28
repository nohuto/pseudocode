/*
 * XREFs of ?_SetHoverTimer@CEdgeInvoker@@IEAAXXZ @ 0x1804211CC
 * Callers:
 *     ?v_ObservedMouseMove@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z @ 0x1801F85E0 (-v_ObservedMouseMove@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z.c)
 *     ?v_ObservedMouseMove@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z @ 0x1801F8750 (-v_ObservedMouseMove@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CEdgeInvoker::_SetHoverTimer(UINT *this)
{
  __int64 v2; // rcx

  v2 = CEdgeInvoker::s_spTimerInstance;
  if ( (UINT *)CEdgeInvoker::s_spTimerInstance != this )
  {
    if ( this )
    {
      (*(void (__fastcall **)(UINT *))(*(_QWORD *)this + 8LL))(this);
      v2 = CEdgeInvoker::s_spTimerInstance;
    }
    CEdgeInvoker::s_spTimerInstance = (__int64)this;
    if ( v2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  CEdgeInvoker::s_nHoverTimerId = SetTimer(0LL, CEdgeInvoker::s_nHoverTimerId, this[17], CEdgeInvoker::s_TimerProc);
}
