/*
 * XREFs of ??1?$lazy@V?$ComPtr@U?$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@@QEAA@XZ @ 0x18023F828
 * Callers:
 *     _Windows::Internal::Feedback::StringFeedbackItem::StringFeedbackItem_::_1_::dtor$4 @ 0x18023F611 (_Windows--Internal--Feedback--StringFeedbackItem--StringFeedbackItem_--_1_--dtor$4.c)
 *     _Windows::Internal::Feedback::StringFeedbackItem::StringFeedbackItem_::_1_::dtor$5 @ 0x18023F62D (_Windows--Internal--Feedback--StringFeedbackItem--StringFeedbackItem_--_1_--dtor$5.c)
 *     _Windows::Internal::Feedback::StringFeedbackItem::StringFeedbackItem_::_1_::dtor$6 @ 0x18023F639 (_Windows--Internal--Feedback--StringFeedbackItem--StringFeedbackItem_--_1_--dtor$6.c)
 * Callees:
 *     ??_G?$lazy_state@V?$ComPtr@U?$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@details@@QEAAPEAXI@Z @ 0x18023FC04 (--_G-$lazy_state@V-$ComPtr@U-$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Windows@@@C.c)
 */

void __fastcall lazy<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::ResourceMapperResult *>>>::~lazy<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::ResourceMapperResult *>>>(
        lazy<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::ResourceMapperResult *> > > *this,
        unsigned int a2)
{
  details::lazy_state<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::ResourceMapperResult *> > > *Myptr; // rcx

  Myptr = this->m_state._Myptr;
  if ( Myptr )
    details::lazy_state<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::ResourceMapperResult *>>>::`scalar deleting destructor'(
      Myptr,
      a2);
}
