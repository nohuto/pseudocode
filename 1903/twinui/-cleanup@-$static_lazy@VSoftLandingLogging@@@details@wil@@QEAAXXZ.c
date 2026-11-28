/*
 * XREFs of ?cleanup@?$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAXXZ @ 0x180212650
 * Callers:
 *     _lambda_846079e23c0257884385df0931f00d2a_::_lambda_invoker_cdecl_ @ 0x18020D840 (_lambda_846079e23c0257884385df0931f00d2a_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::static_lazy<SoftLandingLogging>::cleanup(
        wil::details::static_lazy<SoftLandingLogging> *this)
{
  wil::details::static_lazy<SoftLandingLogging> *pending; // [rsp+30h] [rbp+8h] BYREF
  void *pVoid; // [rsp+38h] [rbp+10h] BYREF

  pending = this;
  if ( InitOnceBeginInitialize(&`SoftLandingLogging::Instance'::`2'::wrapper, 1u, (PBOOL)&pending, &pVoid) )
  {
    if ( !(_DWORD)pending )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)pVoid + 24LL))(pVoid, 0LL);
  }
}
