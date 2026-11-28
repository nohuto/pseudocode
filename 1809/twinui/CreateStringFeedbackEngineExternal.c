/*
 * XREFs of CreateStringFeedbackEngineExternal @ 0x180221184
 * Callers:
 *     ??$MakeAndInitialize@VPublicShellFeedbackBroker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1802190AC (--$MakeAndInitialize@VPublicShellFeedbackBroker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046358 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIStringFeedbackEngine@Feedback@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIStringFeedbackEngine@Feedback@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18021FCE4 (--$ActivateInstance@V-$ComPtr@UIStringFeedbackEngine@Feedback@Internal@Windows@@@WRL@Microsoft@@.c)
 *     ??0StringFeedbackEngineExternal@Feedback@Internal@Windows@@QEAA@PEAUIStringFeedbackEngine@123@@Z @ 0x1802202A4 (--0StringFeedbackEngineExternal@Feedback@Internal@Windows@@QEAA@PEAUIStringFeedbackEngine@123@@Z.c)
 */

__int64 __fastcall CreateStringFeedbackEngineExternal(Windows::Internal::Feedback::StringFeedbackEngineExternal **a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // r9
  __int64 v5; // rdx
  Windows::Internal::Feedback::StringFeedbackEngineExternal *v6; // rax
  Windows::Internal::Feedback::StringFeedbackEngineExternal *v7; // rbx
  Windows::Internal::Feedback::StringFeedbackEngineExternal *v8; // rcx
  struct Windows::Internal::Feedback::IStringFeedbackEngine *v10[2]; // [rsp+20h] [rbp-48h] BYREF
  HSTRING_HEADER v11; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v10[1] = (struct Windows::Internal::Feedback::IStringFeedbackEngine *)-2LL;
  v10[0] = 0LL;
  v12 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v11,
    L"Windows.Internal.Feedback.FeedbackBroker",
    0x29u,
    0x28u);
  v2 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IStringFeedbackEngine>>(
         v12,
         (__int64 *)v10);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v6 = (Windows::Internal::Feedback::StringFeedbackEngineExternal *)operator new(
                                                                        0x60uLL,
                                                                        (const struct std::nothrow_t *)&std::nothrow);
    if ( v6 )
      v7 = Windows::Internal::Feedback::StringFeedbackEngineExternal::StringFeedbackEngineExternal(v6, v10[0]);
    else
      v7 = 0LL;
    v8 = *a1;
    if ( v7 != *a1 )
    {
      if ( v8 )
        (**(void (__fastcall ***)(Windows::Internal::Feedback::StringFeedbackEngineExternal *, __int64))v8)(v8, 1LL);
      *a1 = v7;
      v8 = v7;
    }
    if ( v8 )
    {
      v3 = 0;
      goto LABEL_14;
    }
    v3 = -2147024882;
    v4 = 2147942414LL;
    v5 = 182LL;
  }
  else
  {
    v4 = (unsigned int)v2;
    v5 = 179LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineexternal.cpp",
    (const char *)v4);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v10);
  return v3;
}
