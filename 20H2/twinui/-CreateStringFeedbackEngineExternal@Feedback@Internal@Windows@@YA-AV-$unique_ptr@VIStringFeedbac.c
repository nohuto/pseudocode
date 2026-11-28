/*
 * XREFs of ?CreateStringFeedbackEngineExternal@Feedback@Internal@Windows@@YA?AV?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@XZ @ 0x18022278C
 * Callers:
 *     ?RuntimeClassInitialize@PublicShellFeedbackBroker@@QEAAJXZ @ 0x180221134 (-RuntimeClassInitialize@PublicShellFeedbackBroker@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008249C (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1800B7A64 (--2@YAPEAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C0C78 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180221A1C (--$ActivateInstance@V-$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@.c)
 *     ??0StringFeedbackEngineExternal@@QEAA@PEAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@Z @ 0x180222038 (--0StringFeedbackEngineExternal@@QEAA@PEAUIStringFeedbackEngine@StringFeedback@Feedback@Internal.c)
 */

// Hidden C++ exception states: #wind=3
StringFeedbackEngineExternal **__fastcall Windows::Internal::Feedback::CreateStringFeedbackEngineExternal(
        StringFeedbackEngineExternal **a1)
{
  StringFeedbackEngineExternal *v2; // rbx
  int v3; // eax
  struct Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *v4; // rax
  struct Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *v6[3]; // [rsp+20h] [rbp-48h] BYREF
  HSTRING_HEADER v7; // [rsp+38h] [rbp-30h] BYREF
  __int64 v8; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v6[1] = (struct Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *)-2LL;
  v2 = 0LL;
  v6[0] = 0LL;
  v8 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v7,
    L"Windows.Internal.Feedback.StringFeedback.StringFeedbackEngine",
    0x3Eu,
    0x3Du);
  v3 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>>(
         v8,
         (__int64 *)v6);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD4,
      (__int64)"shell\\twinui\\feedback\\lib\\stringfeedbackengineexternal.cpp",
      (const char *)(unsigned int)v3);
  v4 = (struct Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *)operator new(0x60uLL);
  v6[2] = v4;
  if ( v4 )
    v2 = StringFeedbackEngineExternal::StringFeedbackEngineExternal(v4, v6[0]);
  *a1 = v2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v6);
  return a1;
}
