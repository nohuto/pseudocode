/*
 * XREFs of _Microsoft::WRL::Details::MakeAndInitialize_CMessageDialogHelper_CMessageDialogHelper_HWND_____&_enum_CMessageDialogHelper::ActivationType__::_1_::dtor$1 @ 0x18016A4A7
 * Callers:
 *     <none>
 * Callees:
 *     ?v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z @ 0x18007C300 (-v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z.c)
 */

void __fastcall Microsoft::WRL::Details::MakeAndInitialize_CMessageDialogHelper_CMessageDialogHelper_HWND_______enum_CMessageDialogHelper::ActivationType__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  CXHHostAppManagerBase::v_OnActivation(*(DevicesUI **)(a2 + 40), *(_QWORD *)(a2 + 104));
}
