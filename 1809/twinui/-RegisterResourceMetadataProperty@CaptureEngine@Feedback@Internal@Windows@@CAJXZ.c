/*
 * XREFs of ?RegisterResourceMetadataProperty@CaptureEngine@Feedback@Internal@Windows@@CAJXZ @ 0x180224108
 * Callers:
 *     ?GetElementFromPoint@CaptureEngine@Feedback@Internal@Windows@@QEAAJUtagPOINT@@AEAV?$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x180222DC0 (-GetElementFromPoint@CaptureEngine@Feedback@Internal@Windows@@QEAAJUtagPOINT@@AEAV-$ComPtr@VStri.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 Windows::Internal::Feedback::CaptureEngine::RegisterResourceMetadataProperty(void)
{
  HRESULT Instance; // eax
  unsigned int v1; // ebx
  __int64 v2; // rdx
  __int64 v3; // r9
  LPVOID ppv[2]; // [rsp+30h] [rbp-48h] BYREF
  GUID v6; // [rsp+40h] [rbp-38h] BYREF
  const wchar_t *v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  ppv[1] = (LPVOID)-2LL;
  if ( !Windows::Internal::Feedback::CaptureEngine::s_ResourceMetadataPropertyId )
  {
    v6 = Windows::Internal::Feedback::CaptureEngine::GUID_ResourceMetadata;
    v7 = L"ResourceMetadata";
    v8 = 3;
    ppv[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
    Instance = CoCreateInstance(&CLSID_CUIAutomationRegistrar, 0LL, 1u, &IID_IUIAutomationRegistrar, ppv);
    v1 = Instance;
    if ( Instance < 0 )
    {
      v2 = 658LL;
LABEL_8:
      v3 = (unsigned int)Instance;
      goto LABEL_9;
    }
    if ( !ppv[0] )
    {
      v1 = -2147467259;
      v3 = 2147500037LL;
      v2 = 660LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v2,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
        (const char *)v3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
      return v1;
    }
    Instance = (*(__int64 (__fastcall **)(LPVOID, GUID *, int *))(*(_QWORD *)ppv[0] + 24LL))(
                 ppv[0],
                 &v6,
                 &Windows::Internal::Feedback::CaptureEngine::s_ResourceMetadataPropertyId);
    v1 = Instance;
    if ( Instance < 0 )
    {
      v2 = 663LL;
      goto LABEL_8;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  }
  return 0LL;
}
