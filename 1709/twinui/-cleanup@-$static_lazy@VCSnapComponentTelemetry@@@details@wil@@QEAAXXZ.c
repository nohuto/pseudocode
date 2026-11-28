/*
 * XREFs of ?cleanup@?$static_lazy@VCSnapComponentTelemetry@@@details@wil@@QEAAXXZ @ 0x1803EC8C8
 * Callers:
 *     _lambda_3442a9d6c0a6f0a8d43c13feb2a6d4f2_::_lambda_invoker_cdecl_ @ 0x1803EA190 (_lambda_3442a9d6c0a6f0a8d43c13feb2a6d4f2_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::static_lazy<CSnapComponentTelemetry>::cleanup(
        wil::details::static_lazy<CSnapComponentTelemetry> *this)
{
  wil::details::static_lazy<CSnapComponentTelemetry> *pending; // [rsp+30h] [rbp+8h] BYREF
  void *pVoid; // [rsp+38h] [rbp+10h] BYREF

  pending = this;
  if ( InitOnceBeginInitialize(&`CSnapComponentTelemetry::Instance'::`2'::wrapper, 1u, (PBOOL)&pending, &pVoid) )
  {
    if ( !(_DWORD)pending )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)pVoid + 24LL))(pVoid, 0LL);
  }
}
