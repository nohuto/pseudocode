/*
 * XREFs of ?UriUnescapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x1803D7CB8
 * Callers:
 *     ?ReportAnchoredUIClickthroughIfApplicable@CSoftLandingExperienceManager@@AEAAJUtagPOINT@@@Z @ 0x180210ABC (-ReportAnchoredUIClickthroughIfApplicable@CSoftLandingExperienceManager@@AEAAJUtagPOINT@@@Z.c)
 *     ?ActivateTemplatesWithActions@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBGPEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1803C28E4 (-ActivateTemplatesWithActions@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriEscapeStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriEscapeStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180194D88 (--$GetActivationFactory@V-$ComPtr@UIUriEscapeStatics@Foundation@Windows@@@WRL@Microsoft@@@Founda.c)
 */

__int64 __fastcall UriUnescapeString(HSTRING__ *sourceString, HSTRING__ **unescapedString)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriEscapeStatics> uriEscapeStatics; // [rsp+20h] [rbp-38h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v9; // [rsp+28h] [rbp-30h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  *unescapedString = 0LL;
  uriEscapeStatics.ptr_ = 0LL;
  v9.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v9, RuntimeClass_Windows_Foundation_Uri, 0x17u, 0x16u);
  v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriEscapeStatics>>(
         v9.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IUriEscapeStatics> >)&uriEscapeStatics);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = uriEscapeStatics.ptr_->UnescapeComponent(uriEscapeStatics.ptr_, sourceString, unescapedString);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 103;
  }
  else
  {
    v6 = 102;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v6, "shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp", v4);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&uriEscapeStatics);
  return v5;
}
