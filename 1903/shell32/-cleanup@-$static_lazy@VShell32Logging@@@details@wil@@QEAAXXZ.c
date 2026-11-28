/*
 * XREFs of ?cleanup@?$static_lazy@VShell32Logging@@@details@wil@@QEAAXXZ @ 0x1800AED84
 * Callers:
 *     _lambda_1bd6615276618dee6017feb101444b78_::_lambda_invoker_cdecl_ @ 0x1800B01C0 (_lambda_1bd6615276618dee6017feb101444b78_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

int wil::details::static_lazy<Shell32Logging>::cleanup()
{
  int result; // eax
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  result = InitOnceBeginInitialize(&`Shell32Logging::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0LL);
  }
  return result;
}
