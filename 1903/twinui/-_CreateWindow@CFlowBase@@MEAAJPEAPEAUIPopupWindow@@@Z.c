/*
 * XREFs of ?_CreateWindow@CFlowBase@@MEAAJPEAPEAUIPopupWindow@@@Z @ 0x1803A8350
 * Callers:
 *     ?_CreateWindow@CDevicesFlow@@EEAAJPEAPEAUIPopupWindow@@@Z @ 0x180392420 (-_CreateWindow@CDevicesFlow@@EEAAJPEAPEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_dq @ 0x1803A86AC (WPP_SF_dq.c)
 */

__int64 __fastcall CFlowBase::_CreateWindow(CFlowBase *this, IPopupWindow **ppPopup)
{
  HRESULT Instance; // ebx
  IPopupWindowFactory *ptr; // rbx
  UINT v6; // eax
  IPopupWindow *v7; // rax
  Microsoft::WRL::ComPtr<IPopupWindow> spPopupWindow; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IPopupWindowFactory> spCharmWindowFactory; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR szTitle[256]; // [rsp+40h] [rbp-C0h] BYREF

  *ppPopup = 0LL;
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
      v6 = this->_GetTitleResId(this);
      if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, v6, szTitle, 255) - 1) <= 0xFE )
      {
        Instance = spPopupWindow.ptr_->put_Title(spPopupWindow.ptr_, szTitle);
        if ( Instance >= 0 )
        {
          v7 = spPopupWindow.ptr_;
          spPopupWindow.ptr_ = 0LL;
          *ppPopup = v7;
        }
      }
      else
      {
        Instance = -2147024774;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPopupWindow);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_dq(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0xBu,
      WPP_9ec92e3805a7335570c002655513485d_Traceguids,
      Instance,
      *ppPopup);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCharmWindowFactory);
  return (unsigned int)Instance;
}
