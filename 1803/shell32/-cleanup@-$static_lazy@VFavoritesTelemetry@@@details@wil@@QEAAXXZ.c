/*
 * XREFs of ?cleanup@?$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAXXZ @ 0x180195B4C
 * Callers:
 *     _lambda_6d1781482f98053d9c23f1daeac3d9b0_::_lambda_invoker_cdecl_ @ 0x180178690 (_lambda_6d1781482f98053d9c23f1daeac3d9b0_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

int wil::details::static_lazy<FavoritesTelemetry>::cleanup()
{
  int result; // eax
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  result = InitOnceBeginInitialize(&`FavoritesTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0LL);
  }
  return result;
}
