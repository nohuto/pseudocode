/*
 * XREFs of ?cleanup@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAXXZ @ 0x1804DC6EC
 * Callers:
 *     _lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_ @ 0x1804DB410 (_lambda_94155d05b4417a0d99e43922e5476814_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

int wil::details::static_lazy<DesktopIconLayoutTelemetry>::cleanup()
{
  int result; // eax
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  result = InitOnceBeginInitialize(&`DesktopIconLayoutTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0LL);
  }
  return result;
}
