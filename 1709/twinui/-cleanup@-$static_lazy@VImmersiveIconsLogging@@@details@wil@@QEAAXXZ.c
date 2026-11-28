/*
 * XREFs of ?cleanup@?$static_lazy@VImmersiveIconsLogging@@@details@wil@@QEAAXXZ @ 0x18047A234
 * Callers:
 *     _lambda_ff1cb61a894a675aef28afa9d97db49a_::_lambda_invoker_cdecl_ @ 0x180477970 (_lambda_ff1cb61a894a675aef28afa9d97db49a_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::static_lazy<ImmersiveIconsLogging>::cleanup(
        wil::details::static_lazy<ImmersiveIconsLogging> *this)
{
  wil::details::static_lazy<ImmersiveIconsLogging> *pending; // [rsp+30h] [rbp+8h] BYREF
  void *pVoid; // [rsp+38h] [rbp+10h] BYREF

  pending = this;
  if ( InitOnceBeginInitialize(&`ImmersiveIconsLogging::Instance'::`2'::wrapper, 1u, (PBOOL)&pending, &pVoid) )
  {
    if ( !(_DWORD)pending )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)pVoid + 24LL))(pVoid, 0LL);
  }
}
