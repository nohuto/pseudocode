/*
 * XREFs of ?cleanup@?$static_lazy@VCortanaProactiveLogging@@@details@wil@@QEAAXXZ @ 0x180268B90
 * Callers:
 *     _lambda_0a4c5659e8368aeb314f53434332ab54_::_lambda_invoker_cdecl_ @ 0x18025E1C0 (_lambda_0a4c5659e8368aeb314f53434332ab54_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::static_lazy<CortanaProactiveLogging>::cleanup(
        wil::details::static_lazy<CortanaProactiveLogging> *this)
{
  wil::details::static_lazy<CortanaProactiveLogging> *pending; // [rsp+30h] [rbp+8h] BYREF
  void *pVoid; // [rsp+38h] [rbp+10h] BYREF

  pending = this;
  if ( InitOnceBeginInitialize(&`CortanaProactiveLogging::Instance'::`2'::wrapper, 1u, (PBOOL)&pending, &pVoid) )
  {
    if ( !(_DWORD)pending )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)pVoid + 24LL))(pVoid, 0LL);
  }
}
