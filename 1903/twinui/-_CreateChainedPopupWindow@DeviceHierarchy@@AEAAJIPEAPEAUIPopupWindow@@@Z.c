/*
 * XREFs of ?_CreateChainedPopupWindow@DeviceHierarchy@@AEAAJIPEAPEAUIPopupWindow@@@Z @ 0x18045C81C
 * Callers:
 *     ?_ShowDevicesUIError@DeviceHierarchy@@AEAAJIPEBG@Z @ 0x18045D2D4 (-_ShowDevicesUIError@DeviceHierarchy@@AEAAJIPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DeviceHierarchy::_CreateChainedPopupWindow(
        DeviceHierarchy *this,
        unsigned int ppWindow,
        IPopupWindow **nResTitle)
{
  HRESULT Instance; // ebx
  IPopupWindowFactory *ptr; // rbx
  Microsoft::WRL::ComPtr<IPopupWindow> spPopupWindow; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IPopupWindowFactory> spCharmWindowFactory; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR szTitle[256]; // [rsp+40h] [rbp-C0h] BYREF

  *nResTitle = 0LL;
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
    spPopupWindow.ptr_ = 0LL;
    ptr = spCharmWindowFactory.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPopupWindow);
    Instance = ptr->CreateCharmWindow(ptr, CHARMS_SIZE_NARROW, &spPopupWindow.ptr_);
    if ( Instance >= 0 )
    {
      if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x2535u, szTitle, 255) - 1) <= 0xFE )
      {
        Instance = spPopupWindow.ptr_->put_Title(spPopupWindow.ptr_, szTitle);
        if ( Instance >= 0 )
        {
          Instance = spPopupWindow.ptr_->SetPreviousPopup(spPopupWindow.ptr_, this->_spPopupWindow.ptr_);
          if ( Instance >= 0 )
          {
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spPopupWindow);
            Instance = 0;
            *nResTitle = spPopupWindow.ptr_;
          }
        }
      }
      else
      {
        Instance = -2147024774;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPopupWindow);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCharmWindowFactory);
  return (unsigned int)Instance;
}
