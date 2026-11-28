/*
 * XREFs of ?StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJ_N@Z @ 0x18026A4D0
 * Callers:
 *     ??_GInternalFeedbackBroker@Feedback@Internal@Windows@@UEAAPEAXI@Z @ 0x1802686D0 (--_GInternalFeedbackBroker@Feedback@Internal@Windows@@UEAAPEAXI@Z.c)
 *     ?StartRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJW4RecordingType@234@PEAUHSTRING__@@@Z @ 0x18026A3A0 (-StartRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJW4RecordingType@234@PEAUH.c)
 *     ?StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJXZ @ 0x18026A670 (-StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800857E0 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ @ 0x180269550 (-HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ.c)
 *     ?LaunchPsr@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEAGPEAPEAX@Z @ 0x180269CA4 (-LaunchPsr@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEAGPEAPEAX@Z.c)
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::StopRecording(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        bool checkCallerCapability)
{
  HRESULT HasFeedbackLogCollectionCapability; // eax
  unsigned int v4; // ebx
  HRESULT v6; // ebx
  Windows::Internal::Feedback::InternalFeedbackBroker *v7; // rcx
  __int64 v8; // rdx
  __int16 v9; // ax
  HRESULT v10; // eax
  unsigned int v11; // ebx
  DWORD v12; // ebx
  wchar_t Command[264]; // [rsp+20h] [rbp-228h] BYREF
  void *retaddr; // [rsp+248h] [rbp+0h]

  if ( checkCallerCapability )
  {
    HasFeedbackLogCollectionCapability = Windows::Internal::Feedback::HasFeedbackLogCollectionCapability();
    v4 = HasFeedbackLogCollectionCapability;
    if ( HasFeedbackLogCollectionCapability < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x157u,
        "shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
        HasFeedbackLogCollectionCapability);
      return v4;
    }
  }
  if ( (unsigned __int64)this->recordingProcess.m_ptr - 1 > 0xFFFFFFFFFFFFFFFDuLL )
    return 0LL;
  memset_0(Command, 0, 0x208uLL);
  v6 = 0;
  v7 = (Windows::Internal::Feedback::InternalFeedbackBroker *)Command;
  v8 = 260LL;
  while ( v8 != -2147483386 )
  {
    v9 = *(_WORD *)((char *)&v7->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::Feedback::IFeedbackBroker,Windows::Internal::Feedback::IStepsRecorder,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IFeedbackBroker,Windows::Internal::Feedback::IStepsRecorder,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::Nil,Windows::Internal::Feedback::IFeedbackBroker,IWeakReferenceSource,Windows::Internal::Feedback::IStepsRecorder,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Internal::Feedback::IFeedbackBroker,IWeakReferenceSource,Windows::Internal::Feedback::IStepsRecorder,Microsoft::WRL::FtmBase>::Windows::Internal::Feedback::IFeedbackBroker::IInspectable::IUnknown::__vftable
                  + (char *)L"/stop"
                  - (char *)Command);
    if ( !v9 )
      break;
    LOWORD(v7->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::Feedback::IFeedbackBroker,Windows::Internal::Feedback::IStepsRecorder,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IFeedbackBroker,Windows::Internal::Feedback::IStepsRecorder,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::Nil,Windows::Internal::Feedback::IFeedbackBroker,IWeakReferenceSource,Windows::Internal::Feedback::IStepsRecorder,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Internal::Feedback::IFeedbackBroker,IWeakReferenceSource,Windows::Internal::Feedback::IStepsRecorder,Microsoft::WRL::FtmBase>::Windows::Internal::Feedback::IFeedbackBroker::IInspectable::IUnknown::__vftable) = v9;
    v7 = (Windows::Internal::Feedback::InternalFeedbackBroker *)((char *)v7 + 2);
    if ( !--v8 )
    {
      v7 = (Windows::Internal::Feedback::InternalFeedbackBroker *)((char *)v7 - 2);
      v6 = -2147024774;
      break;
    }
  }
  LOWORD(v7->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::Feedback::IFeedbackBroker,Windows::Internal::Feedback::IStepsRecorder,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IFeedbackBroker,Windows::Internal::Feedback::IStepsRecorder,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::Nil,Windows::Internal::Feedback::IFeedbackBroker,IWeakReferenceSource,Windows::Internal::Feedback::IStepsRecorder,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Internal::Feedback::IFeedbackBroker,IWeakReferenceSource,Windows::Internal::Feedback::IStepsRecorder,Microsoft::WRL::FtmBase>::Windows::Internal::Feedback::IFeedbackBroker::IInspectable::IUnknown::__vftable) = 0;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x15Eu,
      "shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
      v6);
    return (unsigned int)v6;
  }
  v10 = Windows::Internal::Feedback::InternalFeedbackBroker::LaunchPsr(v7, Command, 0LL);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x160u,
      "shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
      v10);
    return v11;
  }
  v12 = WaitForSingleObjectEx(this->recordingProcess.m_ptr, 0xEA60u, 1);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &this->recordingProcess,
    0LL);
  if ( !v12 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(retaddr, 0x164u, "shell\\twinui\\feedback\\lib\\feedbackbroker.cpp", -2147418113);
  return 2147549183LL;
}
