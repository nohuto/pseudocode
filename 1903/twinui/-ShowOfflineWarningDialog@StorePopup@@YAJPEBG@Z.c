/*
 * XREFs of ?ShowOfflineWarningDialog@StorePopup@@YAJPEBG@Z @ 0x1803E7454
 * Callers:
 *     ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x1803E5850 (-HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?HandleDialogInput@StorePopup@@YAJIPEBG@Z @ 0x1803E6E6C (-HandleDialogInput@StorePopup@@YAJIPEBG@Z.c)
 *     ?ShowDialog@StorePopup@@YAJPEBGIIIAEAV?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z @ 0x1803E7240 (-ShowDialog@StorePopup@@YAJPEBGIIIAEAV-$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z.c)
 */

__int64 __fastcall StorePopup::ShowOfflineWarningDialog(const wchar_t *packageFamilyName)
{
  unsigned int v2; // r9d
  unsigned int v3; // ebx
  HRESULT v4; // eax
  unsigned int v5; // edx
  Microsoft::WRL::ComPtr<CMessageDialogHelper> spDialog; // [rsp+30h] [rbp-228h] BYREF
  wchar_t szTitle[256]; // [rsp+40h] [rbp-218h] BYREF
  void *retaddr; // [rsp+258h] [rbp+0h]

  if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x34B4u, szTitle, 256) - 1) <= 0xFF )
  {
    spDialog.ptr_ = 0LL;
    v4 = StorePopup::ShowDialog(szTitle, 0x3459u, 0x3473u, v2, &spDialog);
    v3 = v4;
    if ( v4 >= 0 )
    {
      v4 = StorePopup::HandleDialogInput(spDialog.ptr_->_uiButtonIndexClicked, packageFamilyName);
      v3 = v4;
      if ( v4 >= 0 )
      {
        v3 = 0;
        goto LABEL_9;
      }
      v5 = 66;
    }
    else
    {
      v5 = 65;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v5, "shell\\twinui\\storefronthelper\\lib\\storepopup.cpp", v4);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDialog);
    return v3;
  }
  v3 = -2147024774;
  wil::details::in1diag3::Return_Hr(retaddr, 0x3Eu, "shell\\twinui\\storefronthelper\\lib\\storepopup.cpp", -2147024774);
  return v3;
}
