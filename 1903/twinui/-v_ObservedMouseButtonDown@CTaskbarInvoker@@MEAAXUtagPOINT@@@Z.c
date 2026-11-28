/*
 * XREFs of ?v_ObservedMouseButtonDown@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z @ 0x18000B310
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsPointOverTaskbarUI@CTaskbarInvoker@@AEAA_NUtagPOINT@@@Z @ 0x18000B35C (-_IsPointOverTaskbarUI@CTaskbarInvoker@@AEAA_NUtagPOINT@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CTaskbarInvoker::v_ObservedMouseButtonDown(CTaskbarInvoker *this, tagPOINT pt)
{
  if ( this->_fHasInvoked && !CTaskbarInvoker::_IsPointOverTaskbarUI(this, pt) )
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))this->v_Invoke)(this, 0, pt, RIT_MOUSE);
}
