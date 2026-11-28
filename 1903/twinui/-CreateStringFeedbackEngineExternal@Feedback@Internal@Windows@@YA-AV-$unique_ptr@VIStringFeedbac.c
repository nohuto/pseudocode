/*
 * XREFs of ?CreateStringFeedbackEngineExternal@Feedback@Internal@Windows@@YA?AV?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@XZ @ 0x1802390FC
 * Callers:
 *     ?RuntimeClassInitialize@PublicShellFeedbackBroker@@QEAAJXZ @ 0x1802342C4 (-RuntimeClassInitialize@PublicShellFeedbackBroker@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIStringFeedbackEngine@Feedback@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIStringFeedbackEngine@Feedback@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18023841C (--$ActivateInstance@V-$ComPtr@UIStringFeedbackEngine@Feedback@Internal@Windows@@@WRL@Microsoft@@.c)
 *     ??0StringFeedbackEngineExternal@@QEAA@PEAUIStringFeedbackEngine@Feedback@Internal@Windows@@@Z @ 0x180238A98 (--0StringFeedbackEngineExternal@@QEAA@PEAUIStringFeedbackEngine@Feedback@Internal@Windows@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
std::unique_ptr<Windows::Internal::Feedback::IStringFeedbackEngineExternal> *__fastcall Windows::Internal::Feedback::CreateStringFeedbackEngineExternal(
        std::unique_ptr<Windows::Internal::Feedback::IStringFeedbackEngineExternal> *result)
{
  Windows::Internal::Feedback::IStringFeedbackEngineExternal *v2; // rbx
  HRESULT v3; // eax
  StringFeedbackEngineExternal *v4; // rax
  Windows::Internal::Feedback::IStringFeedbackEngineExternal *v5; // rax
  Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IStringFeedbackEngine> wrappedEngine; // [rsp+20h] [rbp-48h] BYREF
  __int64 v8; // [rsp+28h] [rbp-40h]
  StringFeedbackEngineExternal *v9; // [rsp+30h] [rbp-38h]
  Microsoft::WRL::Wrappers::HStringReference v10; // [rsp+38h] [rbp-30h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v8 = -2LL;
  v2 = 0LL;
  wrappedEngine.ptr_ = 0LL;
  v10.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v10,
    L"Windows.Internal.Feedback.FeedbackBroker",
    0x29u,
    0x28u);
  v3 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IStringFeedbackEngine>>(
         v10.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IStringFeedbackEngine> >)&wrappedEngine);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0xCAu,
      "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineexternal.cpp",
      v3);
  v4 = (StringFeedbackEngineExternal *)operator new(0x60uLL);
  v9 = v4;
  if ( v4 )
  {
    StringFeedbackEngineExternal::StringFeedbackEngineExternal(
      v4,
      (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)wrappedEngine.ptr_);
    v2 = v5;
  }
  result->_Myptr = v2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&wrappedEngine);
  return result;
}
