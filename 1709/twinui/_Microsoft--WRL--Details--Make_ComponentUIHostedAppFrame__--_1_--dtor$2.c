/*
 * XREFs of _Microsoft::WRL::Details::Make_ComponentUIHostedAppFrame__::_1_::dtor$2 @ 0x1803651C4
 * Callers:
 *     <none>
 * Callees:
 *     ?v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z @ 0x18003DF50 (-v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z.c)
 */

void __fastcall Microsoft::WRL::Details::Make_ComponentUIHostedAppFrame__::_1_::dtor_2(__int64 a1, __int64 a2)
{
  CXHHostAppManagerBase::v_OnActivation(*(DevicesUI **)(a2 + 104), *(_QWORD *)(a2 + 96));
}
