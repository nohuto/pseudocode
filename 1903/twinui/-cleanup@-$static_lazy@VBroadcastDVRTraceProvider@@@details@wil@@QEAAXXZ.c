/*
 * XREFs of ?cleanup@?$static_lazy@VBroadcastDVRTraceProvider@@@details@wil@@QEAAXXZ @ 0x180186598
 * Callers:
 *     _lambda_834c0077cad59c9dc0a3a987d1005045_::_lambda_invoker_cdecl_ @ 0x18017CA60 (_lambda_834c0077cad59c9dc0a3a987d1005045_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::static_lazy<BroadcastDVRTraceProvider>::cleanup(
        wil::details::static_lazy<BroadcastDVRTraceProvider> *this)
{
  wil::details::static_lazy<BroadcastDVRTraceProvider> *pending; // [rsp+30h] [rbp+8h] BYREF
  void *pVoid; // [rsp+38h] [rbp+10h] BYREF

  pending = this;
  if ( InitOnceBeginInitialize(&`BroadcastDVRTraceProvider::Instance'::`2'::wrapper, 1u, (PBOOL)&pending, &pVoid) )
  {
    if ( !(_DWORD)pending )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)pVoid + 24LL))(pVoid, 0LL);
  }
}
