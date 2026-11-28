/*
 * XREFs of ??1?$ComPtr@VPublicShellFeedbackBroker@@@WRL@Microsoft@@QEAA@XZ @ 0x18023306C
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_PublicShellFeedbackBroker_IUnknown__::_1_::dtor$1 @ 0x180232F89 (_Microsoft--WRL--Details--MakeAndInitialize_PublicShellFeedbackBroker_IUnknown__--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedbackHubAppInfo@@UIStepsRecording@@U?$ChainInterfaces@UIStringFeedback2@@UIStringFeedback@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIConnectionPoint@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802341F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFe_ea_1802341F0.c)
 */

void __fastcall Microsoft::WRL::ComPtr<PublicShellFeedbackBroker>::~ComPtr<PublicShellFeedbackBroker>(
        Microsoft::WRL::ComPtr<PublicShellFeedbackBroker> *this)
{
  PublicShellFeedbackBroker *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFeedbackHubAppInfo,IStepsRecording,Microsoft::WRL::ChainInterfaces<IStringFeedback2,IStringFeedback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IConnectionPoint,Microsoft::WRL::FtmBase>::Release(ptr);
  }
}
