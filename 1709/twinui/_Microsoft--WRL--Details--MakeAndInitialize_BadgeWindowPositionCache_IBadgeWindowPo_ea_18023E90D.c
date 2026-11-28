/*
 * XREFs of _Microsoft::WRL::Details::MakeAndInitialize_BadgeWindowPositionCache_IBadgeWindowPositionCache__::_1_::dtor$1 @ 0x18023E90D
 * Callers:
 *     <none>
 * Callees:
 *     ?v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z @ 0x18003DF50 (-v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z.c)
 */

void __fastcall Microsoft::WRL::Details::MakeAndInitialize_BadgeWindowPositionCache_IBadgeWindowPositionCache__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  CXHHostAppManagerBase::v_OnActivation(*(DevicesUI **)(a2 + 80), *(_QWORD *)(a2 + 72));
}
