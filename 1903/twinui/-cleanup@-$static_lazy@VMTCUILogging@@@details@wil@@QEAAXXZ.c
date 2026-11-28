/*
 * XREFs of ?cleanup@?$static_lazy@VMTCUILogging@@@details@wil@@QEAAXXZ @ 0x18040620C
 * Callers:
 *     _lambda_47d2d14a6d1fcb8d7586003d7680f44e_::_lambda_invoker_cdecl_ @ 0x180402270 (_lambda_47d2d14a6d1fcb8d7586003d7680f44e_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::static_lazy<MTCUILogging>::cleanup(wil::details::static_lazy<MTCUILogging> *this)
{
  wil::details::static_lazy<MTCUILogging> *pending; // [rsp+30h] [rbp+8h] BYREF
  void *pVoid; // [rsp+38h] [rbp+10h] BYREF

  pending = this;
  if ( InitOnceBeginInitialize(&`MTCUILogging::Instance'::`2'::wrapper, 1u, (PBOOL)&pending, &pVoid) )
  {
    if ( !(_DWORD)pending )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)pVoid + 24LL))(pVoid, 0LL);
  }
}
