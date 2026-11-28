/*
 * XREFs of ?StartRecording@PublicShellFeedbackBroker@@UEAAJW4FEEDBACK_RECORDING@@PEBG@Z @ 0x18026EF00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x180081528 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIStepsRecorder@Feedback@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIStepsRecorder@Feedback@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18026DC3C (--$ActivateInstance@V-$ComPtr@UIStepsRecorder@Feedback@Internal@Windows@@@WRL@Microsoft@@@Founda.c)
 */

__int64 __fastcall PublicShellFeedbackBroker::StartRecording(
        PublicShellFeedbackBroker *this,
        unsigned int recordType,
        const wchar_t *outputDirectory)
{
  unsigned int v5; // ebx
  _QWORD *v6; // rsi
  HRESULT v7; // eax
  unsigned int v8; // edx
  __int64 v9; // r8
  Microsoft::WRL::Wrappers::HString outputPath; // [rsp+20h] [rbp-58h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v12; // [rsp+28h] [rbp-50h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  outputPath.hstr_ = 0LL;
  if ( outputDirectory )
  {
    v6 = &this->gap38;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->gap38);
    v12.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v12,
      L"Windows.Internal.Feedback.FeedbackBroker",
      0x29u,
      0x28u);
    v7 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IStepsRecorder>>(
           v12.hstr_,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IStepsRecorder> >)v6);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( outputDirectory[v9] );
      v7 = Microsoft::WRL::Wrappers::HString::Set(&outputPath, outputDirectory, v9);
      v5 = v7;
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HSTRING__ *))(*(_QWORD *)*v6 + 48LL))(
               *v6,
               recordType,
               outputPath.hstr_);
        v5 = v7;
        if ( v7 >= 0 )
        {
          v5 = 0;
          goto LABEL_13;
        }
        v8 = 189;
      }
      else
      {
        v8 = 187;
      }
    }
    else
    {
      v8 = 185;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      v7);
  }
  else
  {
    v5 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xB1u,
      "shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      -2147024809);
  }
LABEL_13:
  WindowsDeleteString(outputPath.hstr_);
  return v5;
}
