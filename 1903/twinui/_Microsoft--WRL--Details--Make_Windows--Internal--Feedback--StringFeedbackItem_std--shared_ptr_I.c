/*
 * XREFs of _Microsoft::WRL::Details::Make_Windows::Internal::Feedback::StringFeedbackItem_std::shared_ptr_IUIProcessSnapshot_const___const_&_std::shared_ptr_IUIElementSnapshot_const___const_&_enum_Windows::Internal::Feedback::StringFeedbackItem::ResourceMapperDataPolicy__::_1_::dtor$0 @ 0x18023E3E8
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18023F728 (--1-$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::WRL::Details::Make_Windows::Internal::Feedback::StringFeedbackItem_std::shared_ptr_IUIProcessSnapshot_const___const___std::shared_ptr_IUIElementSnapshot_const___const___enum_Windows::Internal::Feedback::StringFeedbackItem::ResourceMapperDataPolicy__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedbackItem>::~ComPtr<Windows::Internal::Feedback::StringFeedbackItem>(*(Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedbackItem> **)(a2 + 96));
  }
}
