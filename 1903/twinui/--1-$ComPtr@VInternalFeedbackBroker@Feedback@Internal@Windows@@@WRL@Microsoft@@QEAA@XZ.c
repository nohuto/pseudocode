/*
 * XREFs of ??1?$ComPtr@VInternalFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18022CC04
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_Windows::Internal::Feedback::InternalFeedbackBroker_IInspectable__::_1_::dtor$1 @ 0x18022C565 (_Microsoft--WRL--Details--MakeAndInitialize_Windows--Internal--Feedback--InternalFe_ea_18022C565.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFeedbackBroker@Feedback@Internal@Windows@@UIStepsRecorder@567@UIStringFeedbackEngine@567@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18022E9B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFee_ea_18022E9B0.c)
 */

void __fastcall Microsoft::WRL::ComPtr<Windows::Internal::Feedback::InternalFeedbackBroker>::~ComPtr<Windows::Internal::Feedback::InternalFeedbackBroker>(
        Microsoft::WRL::ComPtr<Windows::Internal::Feedback::InternalFeedbackBroker> *this)
{
  Windows::Internal::Feedback::InternalFeedbackBroker *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IFeedbackBroker,Windows::Internal::Feedback::IStepsRecorder,Windows::Internal::Feedback::IStringFeedbackEngine,Microsoft::WRL::FtmBase>::Release(ptr);
  }
}
