/*
 * XREFs of _Microsoft::WRL::Details::Make_CFileOpenPickerUIInternal_Microsoft::WRL::WeakRef_&__::_1_::dtor$2 @ 0x18031129C
 * Callers:
 *     <none>
 * Callees:
 *     ?v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z @ 0x18007C300 (-v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z.c)
 */

void __fastcall Microsoft::WRL::Details::Make_CFileOpenPickerUIInternal_Microsoft::WRL::WeakRef____::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  CXHHostAppManagerBase::v_OnActivation(*(DevicesUI **)(a2 + 56), *(_QWORD *)(a2 + 48));
}
