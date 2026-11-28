/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UIFeedbackBroker@Feedback@Internal@Windows@@UIStepsRecorder@567@UIStringFeedbackEngine@567@VFtmBase@23@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180157430
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPendingLaunch@Private@System@Windows@@UIPendingProtocolLaunch@567@U?$CloakedIid@UIPendingLaunchSetWindow@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18015568C (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPendingLaunch@Private@.c)
 */

Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::Feedback::IFeedbackBroker,Windows::Internal::Feedback::IStepsRecorder,Windows::Internal::Feedback::IStringFeedbackEngine,Microsoft::WRL::FtmBase> *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::Feedback::IFeedbackBroker,Windows::Internal::Feedback::IStepsRecorder,Windows::Internal::Feedback::IStringFeedbackEngine,Microsoft::WRL::FtmBase>::`vector deleting destructor'(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::Feedback::IFeedbackBroker,Windows::Internal::Feedback::IStepsRecorder,Windows::Internal::Feedback::IStringFeedbackEngine,Microsoft::WRL::FtmBase> *this,
        char a2)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::Private::IPendingLaunch,Windows::System::Private::IPendingProtocolLaunch,Microsoft::WRL::CloakedIid<IPendingLaunchSetWindow>,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::Private::IPendingLaunch,Windows::System::Private::IPendingProtocolLaunch,Microsoft::WRL::CloakedIid<IPendingLaunchSetWindow>,Microsoft::WRL::FtmBase>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
