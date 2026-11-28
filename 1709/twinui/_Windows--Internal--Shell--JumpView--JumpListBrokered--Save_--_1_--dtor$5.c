/*
 * XREFs of _Windows::Internal::Shell::JumpView::JumpListBrokered::Save_::_1_::dtor$5 @ 0x180113F14
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::Save_::_1_::dtor_5(
        __int64 a1,
        ObjectArrayAdapter<IVirtualDesktop> *a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>(a2 + 11);
}
