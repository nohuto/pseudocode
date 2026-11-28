/*
 * XREFs of _Windows::Internal::Shell::JumpView::JumpListBrokered::LoadJumpList_::_1_::dtor$10 @ 0x180113E84
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::LoadJumpList_::_1_::dtor_10(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>((ObjectArrayAdapter<IVirtualDesktop> *)(a2 + 104));
}
