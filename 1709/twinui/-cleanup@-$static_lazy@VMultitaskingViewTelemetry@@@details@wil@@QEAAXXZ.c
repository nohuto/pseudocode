/*
 * XREFs of ?cleanup@?$static_lazy@VMultitaskingViewTelemetry@@@details@wil@@QEAAXXZ @ 0x1802E875C
 * Callers:
 *     _lambda_4e92a466514511a8168cfdbd3e7cc271_::_lambda_invoker_cdecl_ @ 0x1802E85E0 (_lambda_4e92a466514511a8168cfdbd3e7cc271_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::static_lazy<MultitaskingViewTelemetry>::cleanup(
        wil::details::static_lazy<MultitaskingViewTelemetry> *this)
{
  wil::details::static_lazy<MultitaskingViewTelemetry> *pending; // [rsp+30h] [rbp+8h] BYREF
  void *pVoid; // [rsp+38h] [rbp+10h] BYREF

  pending = this;
  if ( InitOnceBeginInitialize(&`MultitaskingViewTelemetry::Instance'::`2'::wrapper, 1u, (PBOOL)&pending, &pVoid) )
  {
    if ( !(_DWORD)pending )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)pVoid + 24LL))(pVoid, 0LL);
  }
}
