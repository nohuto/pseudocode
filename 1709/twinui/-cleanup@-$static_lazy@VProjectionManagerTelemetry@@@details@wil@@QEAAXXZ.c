/*
 * XREFs of ?cleanup@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAXXZ @ 0x18039368C
 * Callers:
 *     _lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_ @ 0x18038A840 (_lambda_a51e1503973a49f82e89838d18921ef3_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::static_lazy<ProjectionManagerTelemetry>::cleanup(
        wil::details::static_lazy<ProjectionManagerTelemetry> *this)
{
  wil::details::static_lazy<ProjectionManagerTelemetry> *pending; // [rsp+30h] [rbp+8h] BYREF
  void *pVoid; // [rsp+38h] [rbp+10h] BYREF

  pending = this;
  if ( InitOnceBeginInitialize(&`ProjectionManagerTelemetry::Instance'::`2'::wrapper, 1u, (PBOOL)&pending, &pVoid) )
  {
    if ( !(_DWORD)pending )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)pVoid + 24LL))(pVoid, 0LL);
  }
}
