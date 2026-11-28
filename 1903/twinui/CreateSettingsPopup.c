/*
 * XREFs of CreateSettingsPopup @ 0x18037EF8C
 * Callers:
 *     ?Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z @ 0x18037EE3C (-Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z.c)
 *     ?Create@AccountActionsUI@@SAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupBase@@IPEBG3W4ACCOUNT_ACTION@@PEAPEAV1@@Z @ 0x1803825FC (-Create@AccountActionsUI@@SAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupBase@@IPEBG3W4ACCOUNT_AC.c)
 *     ?Create@PermissionsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z @ 0x180454CCC (-Create@PermissionsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateSettingsPopup(
        const wchar_t *pszTitle,
        IPopupBase *pPreviousWindow,
        IPopupWindow **ppHostWindow)
{
  HRESULT Instance; // ebx
  IPopupWindowFactory *ptr; // rbx
  IPopupWindow *v8; // rax
  Microsoft::WRL::ComPtr<IPopupWindow> spPopup; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IPopupWindowFactory> spCharmWindowFactory; // [rsp+68h] [rbp+38h] BYREF

  *ppHostWindow = 0LL;
  spPopup.ptr_ = 0LL;
  spCharmWindowFactory.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCharmWindowFactory);
  Instance = CoCreateInstance(
               &CLSID_PopupWindowFactory,
               0LL,
               1u,
               &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1,
               (LPVOID *)&spCharmWindowFactory.ptr_);
  if ( Instance >= 0 )
  {
    Instance = spCharmWindowFactory.ptr_->SetOptions(spCharmWindowFactory.ptr_, POPUP_OPTIONS_DONT_LAYER_CONTENT);
    if ( Instance >= 0 )
    {
      ptr = spCharmWindowFactory.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPopup);
      Instance = ptr->CreateCharmWindow(ptr, CHARMS_SIZE_NARROW, &spPopup.ptr_);
      if ( Instance >= 0 )
      {
        if ( pszTitle )
          spPopup.ptr_->put_Title(spPopup.ptr_, pszTitle);
        spPopup.ptr_->SetPreviousPopup(spPopup.ptr_, pPreviousWindow);
        v8 = spPopup.ptr_;
        spPopup.ptr_ = 0LL;
        *ppHostWindow = v8;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCharmWindowFactory);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPopup);
  return (unsigned int)Instance;
}
