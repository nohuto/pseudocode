/*
 * XREFs of ??1?$ComPtr@V?$AgileObjectArray@PEAVResourceMapperResult@Feedback@Internal@Windows@@@@@WRL@Microsoft@@QEAA@XZ @ 0x18024763C
 * Callers:
 *     _wil::MakeOrThrow_AgileObjectArray_Windows::Internal::Feedback::ResourceMapperResult____Windows::Foundation::Collections::IVectorView_Windows::Internal::Feedback::ResourceMapperResult______&__::_1_::dtor$0 @ 0x1802474CC (_wil--MakeOrThrow_AgileObjectArray_Windows--Internal--Feedback--ResourceMapperResult____Windows-.c)
 *     _wil::MakeOrThrow_AgileObjectArray_Windows::Internal::Feedback::StringFeedbackItem____Windows::Foundation::Collections::IVectorView_Windows::Internal::Feedback::StringFeedbackItem______&__::_1_::dtor$0 @ 0x1802475B0 (_wil--MakeOrThrow_AgileObjectArray_Windows--Internal--Feedback--StringFeedbackItem____Windows--F.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProxyModalWindow@Internal@ShellExperienceHelpers@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180149F20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProxyModalWindo.c)
 */

void __fastcall Microsoft::WRL::ComPtr<AgileObjectArray<Windows::Internal::Feedback::ResourceMapperResult *>>::~ComPtr<AgileObjectArray<Windows::Internal::Feedback::ResourceMapperResult *>>(
        Microsoft::WRL::ComPtr<AgileObjectArray<Windows::Internal::Feedback::StringFeedbackItem *> > *this)
{
  AgileObjectArray<Windows::Internal::Feedback::StringFeedbackItem *> *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ShellExperienceHelpers::Internal::IProxyModalWindow,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,INowPlayingSessionInfo,Microsoft::WRL::FtmBase> *)ptr);
  }
}
