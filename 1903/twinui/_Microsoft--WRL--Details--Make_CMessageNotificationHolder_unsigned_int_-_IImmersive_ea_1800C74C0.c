/*
 * XREFs of _Microsoft::WRL::Details::Make_CMessageNotificationHolder_unsigned_int_&_IImmersiveWindowMessageNotification___&__::_1_::dtor$2 @ 0x1800C74C0
 * Callers:
 *     <none>
 * Callees:
 *     ?v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z @ 0x18007C300 (-v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z.c)
 */

void __fastcall Microsoft::WRL::Details::Make_CMessageNotificationHolder_unsigned_int___IImmersiveWindowMessageNotification______::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  CXHHostAppManagerBase::v_OnActivation(*(DevicesUI **)(a2 + 56), *(_QWORD *)(a2 + 48));
}
