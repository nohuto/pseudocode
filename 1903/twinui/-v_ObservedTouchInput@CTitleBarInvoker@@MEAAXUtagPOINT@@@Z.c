/*
 * XREFs of ?v_ObservedTouchInput@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z @ 0x1801F9D80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_IsPointOverTitleBarUI@CTitleBarInvoker@@AEAA_NUtagPOINT@@@Z @ 0x1801F93F4 (-_IsPointOverTitleBarUI@CTitleBarInvoker@@AEAA_NUtagPOINT@@@Z.c)
 */

void __fastcall CTitleBarInvoker::v_ObservedTouchInput(CTitleBarInvoker *this, tagPOINT pt, unsigned __int64 a3)
{
  if ( this->_fHasInvoked && !CTitleBarInvoker::_IsPointOverTitleBarUI(this, pt, a3) )
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))this->v_Invoke)(this, 0, pt, RIT_TOUCH);
}
