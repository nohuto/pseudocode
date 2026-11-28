/*
 * XREFs of _CreateAndInitActive_CSplashScreenElement__::_1_::dtor$0 @ 0x180409F0E
 * Callers:
 *     <none>
 * Callees:
 *     ?v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z @ 0x18003DF50 (-v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z.c)
 */

void __fastcall CreateAndInitActive_CSplashScreenElement__::_1_::dtor_0(__int64 a1, __int64 a2)
{
  CXHHostAppManagerBase::v_OnActivation(*(DevicesUI **)(a2 + 40), *(_QWORD *)(a2 + 104));
}
