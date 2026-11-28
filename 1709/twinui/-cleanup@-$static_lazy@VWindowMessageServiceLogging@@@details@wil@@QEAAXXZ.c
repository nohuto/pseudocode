/*
 * XREFs of ?cleanup@?$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QEAAXXZ @ 0x180461180
 * Callers:
 *     _lambda_7d96ac0ee66ba536cee93ca71a136a4c_::_lambda_invoker_cdecl_ @ 0x180460E90 (_lambda_7d96ac0ee66ba536cee93ca71a136a4c_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::static_lazy<WindowMessageServiceLogging>::cleanup(
        wil::details::static_lazy<WindowMessageServiceLogging> *this)
{
  wil::details::static_lazy<WindowMessageServiceLogging> *pending; // [rsp+30h] [rbp+8h] BYREF
  void *pVoid; // [rsp+38h] [rbp+10h] BYREF

  pending = this;
  if ( InitOnceBeginInitialize(&`WindowMessageServiceLogging::Instance'::`2'::wrapper, 1u, (PBOOL)&pending, &pVoid) )
  {
    if ( !(_DWORD)pending )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)pVoid + 24LL))(pVoid, 0LL);
  }
}
