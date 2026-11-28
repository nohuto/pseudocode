/*
 * XREFs of ?ShowTrialExpiredDialog@StorePopup@@YAJPEBG0@Z @ 0x1803E7560
 * Callers:
 *     ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x1803E5850 (-HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HandleDialogInput@StorePopup@@YAJIPEBG@Z @ 0x1803E6E6C (-HandleDialogInput@StorePopup@@YAJIPEBG@Z.c)
 *     ?ShowDialog@StorePopup@@YAJPEBGIIIAEAV?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z @ 0x1803E7240 (-ShowDialog@StorePopup@@YAJPEBGIIIAEAV-$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z.c)
 */

__int64 __fastcall StorePopup::ShowTrialExpiredDialog(
        const wchar_t *appName,
        const wchar_t *packageFamilyName,
        __int64 a3,
        unsigned int a4)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<CMessageDialogHelper> spDialog; // [rsp+50h] [rbp+18h] BYREF

  spDialog.ptr_ = 0LL;
  v5 = StorePopup::ShowDialog(appName, 0x345Au, 0x3472u, a4, &spDialog);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v5 = StorePopup::HandleDialogInput(spDialog.ptr_->_uiButtonIndexClicked, packageFamilyName);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v6 = 0;
      goto LABEL_7;
    }
    v7 = 54;
  }
  else
  {
    v7 = 53;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v7, "shell\\twinui\\storefronthelper\\lib\\storepopup.cpp", v5);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDialog);
  return v6;
}
