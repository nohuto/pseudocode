/*
 * XREFs of _Microsoft::WRL::Details::Make_Windows::Internal::Feedback::StringFeedbackItem_std::shared_ptr_IUIProcessSnapshot_const___const_&_std::shared_ptr_IUIElementSnapshot_const___const_&_enum_Windows::Internal::Feedback::StringFeedbackItem::ResourceMapperDataPolicy__::_1_::dtor$0 @ 0x18023D078
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18023E3B8 (--1-$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make_Windows::Internal::Feedback::StringFeedbackItem_std::shared_ptr_IUIProcessSnapshot_const___const___std::shared_ptr_IUIElementSnapshot_const___const___enum_Windows::Internal::Feedback::StringFeedbackItem::ResourceMapperDataPolicy__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedbackItem>::~ComPtr<Windows::Internal::Feedback::StringFeedbackItem>(*(_QWORD *)(a2 + 96));
  }
  return result;
}
