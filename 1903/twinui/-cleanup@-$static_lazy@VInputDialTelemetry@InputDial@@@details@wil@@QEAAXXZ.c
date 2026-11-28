/*
 * XREFs of ?cleanup@?$static_lazy@VInputDialTelemetry@InputDial@@@details@wil@@QEAAXXZ @ 0x18027EB70
 * Callers:
 *     _lambda_3a0ae175e15b5b42d79e5d39f6a32223_::_lambda_invoker_cdecl_ @ 0x1802762D0 (_lambda_3a0ae175e15b5b42d79e5d39f6a32223_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::static_lazy<InputDial::InputDialTelemetry>::cleanup(
        wil::details::static_lazy<InputDial::InputDialTelemetry> *this)
{
  wil::details::static_lazy<InputDial::InputDialTelemetry> *pending; // [rsp+30h] [rbp+8h] BYREF
  void *pVoid; // [rsp+38h] [rbp+10h] BYREF

  pending = this;
  if ( InitOnceBeginInitialize(&`InputDial::InputDialTelemetry::Instance'::`2'::wrapper, 1u, (PBOOL)&pending, &pVoid) )
  {
    if ( !(_DWORD)pending )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)pVoid + 24LL))(pVoid, 0LL);
  }
}
