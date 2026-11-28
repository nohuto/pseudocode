/*
 * XREFs of _Microsoft::WRL::Details::Make_CMessageNotificationHolder_unsigned_int_&___ptr64_IImmersiveWindowMessageNotification_____ptr64_&___ptr64__::_1_::dtor$2 @ 0x1800FC67A
 * Callers:
 *     <none>
 * Callees:
 *     ?v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z @ 0x18003DF50 (-v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z.c)
 */

void __fastcall Microsoft::WRL::Details::Make_CMessageNotificationHolder_unsigned_int_____ptr64_IImmersiveWindowMessageNotification_____ptr64_____ptr64__::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  CXHHostAppManagerBase::v_OnActivation(*(DevicesUI **)(a2 + 56), *(_QWORD *)(a2 + 48));
}
