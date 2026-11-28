/*
 * XREFs of ?ShowConcurrencyLimitDialog@StorePopup@@YAJPEBGAEA_N@Z @ 0x1803E710C
 * Callers:
 *     ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x1803E5850 (-HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800534AC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?ShowDialog@StorePopup@@YAJPEBGIIIAEAV?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z @ 0x1803E7240 (-ShowDialog@StorePopup@@YAJPEBGIIIAEAV-$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z.c)
 */

__int64 __fastcall StorePopup::ShowConcurrencyLimitDialog(const wchar_t *appName, bool *shouldResumeApp)
{
  HRESULT v4; // ebx
  unsigned int v5; // edx
  unsigned int v6; // r9d
  HRESULT v7; // eax
  Microsoft::WRL::ComPtr<CMessageDialogHelper> spDialog; // [rsp+30h] [rbp-428h] BYREF
  wchar_t szTitleTemp[256]; // [rsp+40h] [rbp-418h] BYREF
  wchar_t szTitle[256]; // [rsp+240h] [rbp-218h] BYREF
  void *retaddr; // [rsp+458h] [rbp+0h]

  *shouldResumeApp = 0;
  if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x34B5u, szTitleTemp, 256) - 1) > 0xFF )
  {
    v4 = -2147024774;
    v5 = 76;
LABEL_3:
    wil::details::in1diag3::Return_Hr(retaddr, v5, "shell\\twinui\\storefronthelper\\lib\\storepopup.cpp", v4);
    return (unsigned int)v4;
  }
  v4 = StringCchPrintfW(szTitle, 0x100uLL, szTitleTemp, appName);
  if ( v4 < 0 )
  {
    v5 = 79;
    goto LABEL_3;
  }
  spDialog.ptr_ = 0LL;
  v7 = StorePopup::ShowDialog(szTitle, 0x346Au, 0x3475u, v6, &spDialog);
  v4 = v7;
  if ( v7 >= 0 )
  {
    v4 = 0;
    *shouldResumeApp = spDialog.ptr_->_uiButtonIndexClicked == 13429;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x52u, "shell\\twinui\\storefronthelper\\lib\\storepopup.cpp", v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDialog);
  return (unsigned int)v4;
}
