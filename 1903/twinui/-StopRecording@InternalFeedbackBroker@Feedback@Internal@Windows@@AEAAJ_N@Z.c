/*
 * XREFs of ?StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJ_N@Z @ 0x18022F1F0
 * Callers:
 *     ??1InternalFeedbackBroker@Feedback@Internal@Windows@@UEAA@XZ @ 0x18022CC28 (--1InternalFeedbackBroker@Feedback@Internal@Windows@@UEAA@XZ.c)
 *     ?StartRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJW4RecordingType@234@PEAUHSTRING__@@@Z @ 0x18022F020 (-StartRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJW4RecordingType@234@PEAUH.c)
 *     ?StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJXZ @ 0x18022F360 (-StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180054A28 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ @ 0x18022DD80 (-HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ.c)
 *     ?LaunchPsr@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEAGPEAPEAX@Z @ 0x18022E53C (-LaunchPsr@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEAGPEAPEAX@Z.c)
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::StopRecording(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        bool checkCallerCapability)
{
  HRESULT HasFeedbackLogCollectionCapability; // ebx
  unsigned int v4; // edx
  __int64 v6; // rdx
  Windows::Internal::Feedback::InternalFeedbackBroker *v7; // rcx
  __int16 v8; // ax
  Windows::Internal::Feedback::InternalFeedbackBroker *v9; // rax
  DWORD v10; // ebx
  wchar_t Command[264]; // [rsp+20h] [rbp-228h] BYREF
  void *retaddr; // [rsp+248h] [rbp+0h]

  if ( checkCallerCapability )
  {
    HasFeedbackLogCollectionCapability = Windows::Internal::Feedback::HasFeedbackLogCollectionCapability();
    if ( HasFeedbackLogCollectionCapability < 0 )
    {
      v4 = 379;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v4,
        "shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
        HasFeedbackLogCollectionCapability);
      return (unsigned int)HasFeedbackLogCollectionCapability;
    }
  }
  if ( (unsigned __int64)this->recordingProcess.m_ptr - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    memset_0(Command, 0, 0x208uLL);
    v6 = 260LL;
    v7 = (Windows::Internal::Feedback::InternalFeedbackBroker *)Command;
    do
    {
      if ( v6 == -2147483386 )
        break;
      v8 = *(_WORD *)((char *)&v7->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::Feedback::IFeedbackBroker,Windows::Internal::Feedback::IStepsRecorder,Windows::Internal::Feedback::IStringFeedbackEngine,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IFeedbackBroker,Windows::Internal::Feedback::IStepsRecorder,Windows::Internal::Feedback::IStringFeedbackEngine,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Internal::Feedback::IFeedbackBroker,IWeakReferenceSource,Windows::Internal::Feedback::IStepsRecorder,Windows::Internal::Feedback::IStringFeedbackEngine,Microsoft::WRL::FtmBase>::Windows::Internal::Feedback::IFeedbackBroker::IInspectable::IUnknown::__vftable
                    + (char *)L"/stop"
                    - (char *)Command);
      if ( !v8 )
        break;
      LOWORD(v7->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::Feedback::IFeedbackBroker,Windows::Internal::Feedback::IStepsRecorder,Windows::Internal::Feedback::IStringFeedbackEngine,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IFeedbackBroker,Windows::Internal::Feedback::IStepsRecorder,Windows::Internal::Feedback::IStringFeedbackEngine,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Internal::Feedback::IFeedbackBroker,IWeakReferenceSource,Windows::Internal::Feedback::IStepsRecorder,Windows::Internal::Feedback::IStringFeedbackEngine,Microsoft::WRL::FtmBase>::Windows::Internal::Feedback::IFeedbackBroker::IInspectable::IUnknown::__vftable) = v8;
      v7 = (Windows::Internal::Feedback::InternalFeedbackBroker *)((char *)v7 + 2);
      --v6;
    }
    while ( v6 );
    v9 = (Windows::Internal::Feedback::InternalFeedbackBroker *)((char *)v7 - 2);
    if ( v6 )
      v9 = v7;
    LOWORD(v9->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::Feedback::IFeedbackBroker,Windows::Internal::Feedback::IStepsRecorder,Windows::Internal::Feedback::IStringFeedbackEngine,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IFeedbackBroker,Windows::Internal::Feedback::IStepsRecorder,Windows::Internal::Feedback::IStringFeedbackEngine,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Internal::Feedback::IFeedbackBroker,IWeakReferenceSource,Windows::Internal::Feedback::IStepsRecorder,Windows::Internal::Feedback::IStringFeedbackEngine,Microsoft::WRL::FtmBase>::Windows::Internal::Feedback::IFeedbackBroker::IInspectable::IUnknown::__vftable) = 0;
    HasFeedbackLogCollectionCapability = v6 == 0 ? 0x8007007A : 0;
    if ( !v6 )
    {
      v4 = 386;
      goto LABEL_4;
    }
    HasFeedbackLogCollectionCapability = Windows::Internal::Feedback::InternalFeedbackBroker::LaunchPsr(
                                           v7,
                                           Command,
                                           0LL);
    if ( HasFeedbackLogCollectionCapability < 0 )
    {
      v4 = 388;
      goto LABEL_4;
    }
    v10 = WaitForSingleObjectEx(this->recordingProcess.m_ptr, 0xEA60u, 1);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &this->recordingProcess,
      0LL);
    if ( v10 )
    {
      HasFeedbackLogCollectionCapability = -2147418113;
      v4 = 392;
      goto LABEL_4;
    }
  }
  return 0LL;
}
