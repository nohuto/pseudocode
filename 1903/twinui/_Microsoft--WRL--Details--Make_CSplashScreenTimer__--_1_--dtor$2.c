/*
 * XREFs of _Microsoft::WRL::Details::Make_CSplashScreenTimer__::_1_::dtor$2 @ 0x1803E3CDD
 * Callers:
 *     <none>
 * Callees:
 *     ?v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z @ 0x18007C300 (-v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z.c)
 */

void __fastcall Microsoft::WRL::Details::Make_CSplashScreenTimer__::_1_::dtor_2(__int64 a1, __int64 a2)
{
  CXHHostAppManagerBase::v_OnActivation(*(DevicesUI **)(a2 + 88), *(_QWORD *)(a2 + 80));
}
