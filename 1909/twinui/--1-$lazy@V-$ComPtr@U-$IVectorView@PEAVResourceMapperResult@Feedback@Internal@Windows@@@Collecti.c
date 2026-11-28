/*
 * XREFs of ??1?$lazy@V?$ComPtr@U?$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@@QEAA@XZ @ 0x18023E4B8
 * Callers:
 *     _Windows::Internal::Feedback::StringFeedbackItem::StringFeedbackItem_::_1_::dtor$4 @ 0x18023E2A1 (_Windows--Internal--Feedback--StringFeedbackItem--StringFeedbackItem_--_1_--dtor$4.c)
 *     _Windows::Internal::Feedback::StringFeedbackItem::StringFeedbackItem_::_1_::dtor$5 @ 0x18023E2BD (_Windows--Internal--Feedback--StringFeedbackItem--StringFeedbackItem_--_1_--dtor$5.c)
 *     _Windows::Internal::Feedback::StringFeedbackItem::StringFeedbackItem_::_1_::dtor$6 @ 0x18023E2C9 (_Windows--Internal--Feedback--StringFeedbackItem--StringFeedbackItem_--_1_--dtor$6.c)
 * Callees:
 *     ??_G?$lazy_state@V?$ComPtr@U?$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@details@@QEAAPEAXI@Z @ 0x18023E894 (--_G-$lazy_state@V-$ComPtr@U-$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Windows@@@C.c)
 */

__int64 __fastcall lazy<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::ResourceMapperResult *>>>::~lazy<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::ResourceMapperResult *>>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return details::lazy_state<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::ResourceMapperResult *>>>::`scalar deleting destructor'();
  return result;
}
