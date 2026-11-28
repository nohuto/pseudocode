/*
 * XREFs of CEventSource_IImmersiveShellHookNotificationInternal_::s_CallSinksAdaptor__lambda_2b6d717be300ca913af0614946dcb34b___ @ 0x18037D300
 * Callers:
 *     ?Unregister@CImmersiveShellHookService@@EEAAJK@Z @ 0x18037D5A0 (-Unregister@CImmersiveShellHookService@@EEAAJK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEventSource_IImmersiveShellHookNotificationInternal_::s_CallSinksAdaptor__lambda_2b6d717be300ca913af0614946dcb34b___(
        __int64 a1,
        _QWORD **a2)
{
  _QWORD *v2; // rbx
  __int64 result; // rax

  v2 = *a2;
  result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1);
  *v2 |= result;
  return result;
}
