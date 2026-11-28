/*
 * XREFs of ?cleanup@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAXXZ @ 0x18033F024
 * Callers:
 *     _lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_ @ 0x180338520 (_lambda_a51e1503973a49f82e89838d18921ef3_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall wil::details::static_lazy<ProjectionManagerTelemetry>::cleanup(__int64 a1)
{
  int result; // eax
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  fPending = a1;
  result = InitOnceBeginInitialize(
             &`ProjectionManagerTelemetry::Instance'::`2'::wrapper,
             1u,
             (PBOOL)&fPending,
             &Context);
  if ( result )
  {
    if ( !(_DWORD)fPending )
      return (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0LL);
  }
  return result;
}
