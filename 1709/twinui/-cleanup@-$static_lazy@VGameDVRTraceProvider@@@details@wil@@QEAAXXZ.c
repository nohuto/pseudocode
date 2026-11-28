/*
 * XREFs of ?cleanup@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAXXZ @ 0x1801D2130
 * Callers:
 *     _lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_ @ 0x1801CB530 (_lambda_2ba8abda6f2a4c5834755431f5f6ef9a_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::static_lazy<GameDVRTraceProvider>::cleanup(
        wil::details::static_lazy<GameDVRTraceProvider> *this)
{
  wil::details::static_lazy<GameDVRTraceProvider> *pending; // [rsp+30h] [rbp+8h] BYREF
  void *pVoid; // [rsp+38h] [rbp+10h] BYREF

  pending = this;
  if ( InitOnceBeginInitialize(&`GameDVRTraceProvider::Instance'::`2'::wrapper, 1u, (PBOOL)&pending, &pVoid) )
  {
    if ( !(_DWORD)pending )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)pVoid + 24LL))(pVoid, 0LL);
  }
}
