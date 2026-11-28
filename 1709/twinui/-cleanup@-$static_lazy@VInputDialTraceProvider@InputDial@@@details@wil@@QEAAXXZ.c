/*
 * XREFs of ?cleanup@?$static_lazy@VInputDialTraceProvider@InputDial@@@details@wil@@QEAAXXZ @ 0x18028A80C
 * Callers:
 *     _lambda_a2004cb63247ae8f4d877f1cd9f10402_::_lambda_invoker_cdecl_ @ 0x180282EA0 (_lambda_a2004cb63247ae8f4d877f1cd9f10402_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::static_lazy<InputDial::InputDialTraceProvider>::cleanup(
        wil::details::static_lazy<InputDial::InputDialTraceProvider> *this)
{
  wil::details::static_lazy<InputDial::InputDialTraceProvider> *pending; // [rsp+30h] [rbp+8h] BYREF
  void *pVoid; // [rsp+38h] [rbp+10h] BYREF

  pending = this;
  if ( InitOnceBeginInitialize(
         &`InputDial::InputDialTraceProvider::Instance'::`2'::wrapper,
         1u,
         (PBOOL)&pending,
         &pVoid) )
  {
    if ( !(_DWORD)pending )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)pVoid + 24LL))(pVoid, 0LL);
  }
}
