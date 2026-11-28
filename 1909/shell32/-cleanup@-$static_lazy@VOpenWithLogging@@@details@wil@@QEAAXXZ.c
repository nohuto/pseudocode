/*
 * XREFs of ?cleanup@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAXXZ @ 0x180052EC0
 * Callers:
 *     _lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_ @ 0x1801A13C0 (_lambda_3985698d72c080382b38ab1d00b66293_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

int wil::details::static_lazy<OpenWithLogging>::cleanup()
{
  int result; // eax
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  result = InitOnceBeginInitialize(&`OpenWithLogging::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0LL);
  }
  return result;
}
