/*
 * XREFs of ??1?$ComPtr@U?$IVector@PEAVJumpListItem@StartScreen@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800973EC
 * Callers:
 *     _Windows::Internal::Shell::JumpView::JumpListBrokered::LoadJumpList_::_1_::dtor$5 @ 0x1800764C6 (_Windows--Internal--Shell--JumpView--JumpListBrokered--LoadJumpList_--_1_--dtor$5.c)
 *     _Windows::Internal::Shell::JumpView::JumpListBrokered::Save_::_1_::dtor$7 @ 0x1800765B6 (_Windows--Internal--Shell--JumpView--JumpListBrokered--Save_--_1_--dtor$7.c)
 *     _Windows::Internal::Shell::JumpView::JumpListBrokered::Save_::_1_::dtor$13 @ 0x18007660A (_Windows--Internal--Shell--JumpView--JumpListBrokered--Save_--_1_--dtor$13.c)
 *     _Windows::Internal::Shell::JumpView::JumpListBrokered::Save_::_1_::dtor$15 @ 0x180076622 (_Windows--Internal--Shell--JumpView--JumpListBrokered--Save_--_1_--dtor$15.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::UI::StartScreen::JumpListItem *>>::~ComPtr<Windows::Foundation::Collections::IVector<Windows::UI::StartScreen::JumpListItem *>>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::UI::StartScreen::JumpListItem *>>::InternalRelease(a1);
}
