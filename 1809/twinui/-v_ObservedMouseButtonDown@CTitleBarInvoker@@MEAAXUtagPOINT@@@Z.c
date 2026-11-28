/*
 * XREFs of ?v_ObservedMouseButtonDown@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z @ 0x1801E1370
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_IsPointOverTitleBarUI@CTitleBarInvoker@@AEAA_NUtagPOINT@@@Z @ 0x1801E0CE8 (-_IsPointOverTitleBarUI@CTitleBarInvoker@@AEAA_NUtagPOINT@@@Z.c)
 */

void __fastcall CTitleBarInvoker::v_ObservedMouseButtonDown(CTitleBarInvoker *this, POINT a2, __int64 a3)
{
  if ( *((_BYTE *)this + 72) )
  {
    if ( !CTitleBarInvoker::_IsPointOverTitleBarUI(this, a2, a3) )
      (*(void (__fastcall **)(CTitleBarInvoker *, _QWORD, POINT, __int64))(*(_QWORD *)this + 56LL))(this, 0LL, a2, 1LL);
  }
}
