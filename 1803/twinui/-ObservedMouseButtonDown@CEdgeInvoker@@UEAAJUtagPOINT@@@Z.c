/*
 * XREFs of ?ObservedMouseButtonDown@CEdgeInvoker@@UEAAJUtagPOINT@@@Z @ 0x180013D20
 * Callers:
 *     ?_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z @ 0x180012404 (-_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z.c)
 * Callees:
 *     ?v_ObservedMouseButtonDown@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z @ 0x180012CE0 (-v_ObservedMouseButtonDown@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeInvoker::ObservedMouseButtonDown(CEdgeInvoker *this, struct tagPOINT a2)
{
  CTaskbarInvoker *v2; // rcx
  void (__fastcall *v3)(CTaskbarInvoker *, struct tagPOINT); // rax

  v2 = (CEdgeInvoker *)((char *)this - 32);
  v3 = *(void (__fastcall **)(CTaskbarInvoker *, struct tagPOINT))(*(_QWORD *)v2 + 80LL);
  if ( v3 == CTaskbarInvoker::v_ObservedMouseButtonDown )
    CTaskbarInvoker::v_ObservedMouseButtonDown(v2, a2);
  else
    ((void (__fastcall *)(_QWORD, _QWORD))v3)(v2, a2);
  return 0LL;
}
