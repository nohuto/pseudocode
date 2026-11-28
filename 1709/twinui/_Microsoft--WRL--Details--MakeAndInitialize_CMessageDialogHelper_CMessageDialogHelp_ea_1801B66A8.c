/*
 * XREFs of _Microsoft::WRL::Details::MakeAndInitialize_CMessageDialogHelper_CMessageDialogHelper_HWND_______ptr64_&___ptr64_enum_CMessageDialogHelper::ActivationType__::_1_::dtor$1 @ 0x1801B66A8
 * Callers:
 *     <none>
 * Callees:
 *     ?v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z @ 0x18003DF50 (-v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z.c)
 */

void __fastcall Microsoft::WRL::Details::MakeAndInitialize_CMessageDialogHelper_CMessageDialogHelper_HWND_______ptr64_____ptr64_enum_CMessageDialogHelper::ActivationType__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  CXHHostAppManagerBase::v_OnActivation(*(DevicesUI **)(a2 + 40), *(_QWORD *)(a2 + 104));
}
