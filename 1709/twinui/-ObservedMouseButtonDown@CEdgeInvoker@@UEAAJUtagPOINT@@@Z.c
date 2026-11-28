/*
 * XREFs of ?ObservedMouseButtonDown@CEdgeInvoker@@UEAAJUtagPOINT@@@Z @ 0x180018AF0
 * Callers:
 *     ?_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z @ 0x1800176B4 (-_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z.c)
 * Callees:
 *     ?v_ObservedMouseButtonDown@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z @ 0x1800165F0 (-v_ObservedMouseButtonDown@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeInvoker::ObservedMouseButtonDown(CEdgeInvoker *this, tagPOINT pt)
{
  CTaskbarInvoker *p_bottom; // rcx
  void (__fastcall *v_ObservedMouseButtonDown)(CEdgeInvoker *, tagPOINT); // rax

  p_bottom = (CTaskbarInvoker *)&this[-1]._rcMonitor.bottom;
  v_ObservedMouseButtonDown = p_bottom->v_ObservedMouseButtonDown;
  if ( (char *)v_ObservedMouseButtonDown == (char *)CTaskbarInvoker::v_ObservedMouseButtonDown )
    CTaskbarInvoker::v_ObservedMouseButtonDown(p_bottom, pt);
  else
    ((void (__fastcall *)(_QWORD, _QWORD))v_ObservedMouseButtonDown)(p_bottom, pt);
  return 0LL;
}
