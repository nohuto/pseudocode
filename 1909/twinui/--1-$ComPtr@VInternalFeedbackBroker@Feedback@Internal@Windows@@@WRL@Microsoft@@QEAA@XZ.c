/*
 * XREFs of ??1?$ComPtr@VInternalFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18022B870
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_Windows::Internal::Feedback::InternalFeedbackBroker_IInspectable__::_1_::dtor$1 @ 0x18022B1D1 (_Microsoft--WRL--Details--MakeAndInitialize_Windows--Internal--Feedback--InternalFe_ea_18022B1D1.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFeedbackBroker@Feedback@Internal@Windows@@UIStepsRecorder@567@UIStringFeedbackEngine@567@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18022D610 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFee_ea_18022D610.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Internal::Feedback::InternalFeedbackBroker>::~ComPtr<Windows::Internal::Feedback::InternalFeedbackBroker>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IFeedbackBroker,Windows::Internal::Feedback::IStepsRecorder,Windows::Internal::Feedback::IStringFeedbackEngine,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
