/*
 * XREFs of ?v_StartSecondarySwipe@CTaskbarInvoker@@MEAAJUtagPOINT@@@Z @ 0x1801F9E90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTaskbarInvoker::v_StartSecondarySwipe(CTitleBarInvoker *this, tagPOINT pt)
{
  if ( this->_fHasInvoked )
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))this->v_Invoke)(this, 0, pt, RIT_TOUCH);
  return 0LL;
}
