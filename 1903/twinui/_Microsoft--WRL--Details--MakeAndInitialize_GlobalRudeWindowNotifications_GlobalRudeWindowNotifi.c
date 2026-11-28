/*
 * XREFs of _Microsoft::WRL::Details::MakeAndInitialize_GlobalRudeWindowNotifications_GlobalRudeWindowNotifications_unsigned_long_&__::_1_::dtor$1 @ 0x1800DC819
 * Callers:
 *     <none>
 * Callees:
 *     ?v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z @ 0x18007C300 (-v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z.c)
 */

void __fastcall Microsoft::WRL::Details::MakeAndInitialize_GlobalRudeWindowNotifications_GlobalRudeWindowNotifications_unsigned_long____::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  CXHHostAppManagerBase::v_OnActivation(*(DevicesUI **)(a2 + 104), *(_QWORD *)(a2 + 96));
}
