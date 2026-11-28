/*
 * XREFs of ?cleanup@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAXXZ @ 0x180109B3C
 * Callers:
 *     _lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_ @ 0x18010A900 (_lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

int wil::details::static_lazy<FileExplorerTelemetry>::cleanup()
{
  int result; // eax
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  result = InitOnceBeginInitialize(&`FileExplorerTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0LL);
  }
  return result;
}
