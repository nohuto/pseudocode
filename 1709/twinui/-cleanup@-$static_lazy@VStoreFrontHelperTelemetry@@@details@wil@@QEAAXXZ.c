/*
 * XREFs of ?cleanup@?$static_lazy@VStoreFrontHelperTelemetry@@@details@wil@@QEAAXXZ @ 0x18040DA5C
 * Callers:
 *     _lambda_31c68e6e7fe6304ff24fb5a0b337fe11_::_lambda_invoker_cdecl_ @ 0x18040CE70 (_lambda_31c68e6e7fe6304ff24fb5a0b337fe11_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::static_lazy<StoreFrontHelperTelemetry>::cleanup(
        wil::details::static_lazy<StoreFrontHelperTelemetry> *this)
{
  wil::details::static_lazy<StoreFrontHelperTelemetry> *pending; // [rsp+30h] [rbp+8h] BYREF
  void *pVoid; // [rsp+38h] [rbp+10h] BYREF

  pending = this;
  if ( InitOnceBeginInitialize(&`StoreFrontHelperTelemetry::Instance'::`2'::wrapper, 1u, (PBOOL)&pending, &pVoid) )
  {
    if ( !(_DWORD)pending )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)pVoid + 24LL))(pVoid, 0LL);
  }
}
