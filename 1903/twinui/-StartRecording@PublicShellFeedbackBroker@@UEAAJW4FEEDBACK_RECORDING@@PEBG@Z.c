/*
 * XREFs of ?StartRecording@PublicShellFeedbackBroker@@UEAAJW4FEEDBACK_RECORDING@@PEBG@Z @ 0x180234450
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x18005C2DC (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIStepsRecorder@Feedback@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIStepsRecorder@Feedback@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180232B78 (--$ActivateInstance@V-$ComPtr@UIStepsRecorder@Feedback@Internal@Windows@@@WRL@Microsoft@@@Founda.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PublicShellFeedbackBroker::StartRecording(
        PublicShellFeedbackBroker *this,
        unsigned int recordType,
        const wchar_t *outputDirectory)
{
  unsigned int v5; // ebx
  HRESULT v6; // r9d
  unsigned int v7; // edx
  _QWORD *v8; // rsi
  int v9; // eax
  __int64 v10; // r8
  Microsoft::WRL::Wrappers::HString outputPath; // [rsp+20h] [rbp-68h] BYREF
  __int64 v13; // [rsp+28h] [rbp-60h]
  Microsoft::WRL::Wrappers::HStringReference v14; // [rsp+30h] [rbp-58h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  v13 = -2LL;
  outputPath.hstr_ = 0LL;
  if ( outputDirectory )
  {
    v8 = &this->gap40;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->gap40);
    v14.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v14,
      L"Windows.Internal.Feedback.FeedbackBroker",
      0x29u,
      0x28u);
    v9 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IStepsRecorder>>(
           v14.hstr_,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IStepsRecorder> >)v8);
    v5 = v9;
    if ( v9 >= 0 )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( outputDirectory[v10] );
      v9 = Microsoft::WRL::Wrappers::HString::Set(&outputPath, outputDirectory, v10);
      v5 = v9;
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HSTRING__ *))(*(_QWORD *)*v8 + 48LL))(
               *v8,
               recordType,
               outputPath.hstr_);
        v5 = v9;
        if ( v9 >= 0 )
        {
          v5 = 0;
          goto LABEL_14;
        }
        v7 = 252;
      }
      else
      {
        v7 = 250;
      }
    }
    else
    {
      v7 = 248;
    }
    v6 = v9;
  }
  else
  {
    v5 = -2147024809;
    v6 = -2147024809;
    v7 = 240;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v7, "shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp", v6);
LABEL_14:
  WindowsDeleteString(outputPath.hstr_);
  return v5;
}
