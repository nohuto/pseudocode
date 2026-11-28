/*
 * XREFs of ?cleanup@?$static_lazy@VApplicationHostLogging@@@details@wil@@QEAAXXZ @ 0x18013113C
 * Callers:
 *     _lambda_e5958bd695d49d89bfaa0b277999f63a_::_lambda_invoker_cdecl_ @ 0x18012E660 (_lambda_e5958bd695d49d89bfaa0b277999f63a_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::static_lazy<ApplicationHostLogging>::cleanup(
        wil::details::static_lazy<ApplicationHostLogging> *this)
{
  wil::details::static_lazy<ApplicationHostLogging> *pending; // [rsp+30h] [rbp+8h] BYREF
  void *pVoid; // [rsp+38h] [rbp+10h] BYREF

  pending = this;
  if ( InitOnceBeginInitialize(&`ApplicationHostLogging::Instance'::`2'::wrapper, 1u, (PBOOL)&pending, &pVoid) )
  {
    if ( !(_DWORD)pending )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)pVoid + 24LL))(pVoid, 0LL);
  }
}
