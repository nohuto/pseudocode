/*
 * XREFs of ?Show@CSharableItemSelectorFlyout@@UEAAJAEBUtagPOINT@@@Z @ 0x1803B1B30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180120FA8 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ??$element_cast@VItemList@DirectUI@@@@YAPEAVItemList@DirectUI@@PEAVElement@1@@Z @ 0x1802ABA00 (--$element_cast@VItemList@DirectUI@@@@YAPEAVItemList@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_CreateFlyoutContent@CSharableItemSelectorFlyout@@AEAAJXZ @ 0x1803B1D14 (-_CreateFlyoutContent@CSharableItemSelectorFlyout@@AEAAJXZ.c)
 *     ?DUI_GetElementChild@@YAPEAVElement@DirectUI@@PEAV12@H@Z @ 0x18042F1A8 (-DUI_GetElementChild@@YAPEAVElement@DirectUI@@PEAV12@H@Z.c)
 */

__int64 __fastcall CSharableItemSelectorFlyout::Show(CSharableItemSelectorFlyout *this, const tagPOINT *ptPosition)
{
  HWND__ *hwndOwner; // rcx
  HRESULT FlyoutContent; // ebx
  IPickerFlyoutFactory *ptr; // rbx
  Microsoft::WRL::ComPtr<IPopupWindow> *p_spFlyout; // r14
  unsigned __int16 v7; // r8
  wchar_t *pszStringData; // rsi
  HRESULT v9; // eax
  DirectUI::ItemList *v10; // rax
  int v11; // edx
  DirectUI::Element *ElementChild; // rax
  DirectUI::Element *v13; // rdx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAccName; // [rsp+30h] [rbp-20h] BYREF
  wchar_t hInstance; // [rsp+80h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IPickerFlyoutFactory> spFlyoutFactory; // [rsp+88h] [rbp+38h] BYREF
  tagPOINT ptScreenPosition; // [rsp+90h] [rbp+40h] BYREF
  wchar_t *plen; // [rsp+98h] [rbp+48h] BYREF

  hwndOwner = this->_hwndOwner;
  ptScreenPosition = *ptPosition;
  if ( ClientToScreen(hwndOwner, &ptScreenPosition) || (FlyoutContent = ResultFromKnownLastError(), FlyoutContent >= 0) )
  {
    FlyoutContent = CSharableItemSelectorFlyout::_CreateFlyoutContent(this);
    if ( FlyoutContent >= 0 )
    {
      spFlyoutFactory.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFlyoutFactory);
      FlyoutContent = CoCreateInstance(
                        &CLSID_PickerFlyoutFactory,
                        0LL,
                        1u,
                        &GUID_edb95e7c_3b0b_4ce2_b38e_9d609c43ad1e,
                        (LPVOID *)&spFlyoutFactory.ptr_);
      if ( FlyoutContent >= 0 )
      {
        ptr = spFlyoutFactory.ptr_;
        p_spFlyout = &this->_spFlyout;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spFlyout);
        FlyoutContent = ptr->CreateQuickAccessFlyout(ptr, this->_hwndOwner, &ptScreenPosition, &this->_spFlyout.ptr_);
        if ( FlyoutContent >= 0 )
        {
          FlyoutContent = p_spFlyout->ptr_->SetDUIContent(p_spFlyout->ptr_, this->_speContent._pe);
          if ( FlyoutContent >= 0 )
          {
            pszStringData = 0LL;
            memset(&spszAccName, 0, sizeof(spszAccName));
            FlyoutContent = -2147467259;
            if ( Windows::Internal::ResourceString::FindAndSize(
                   (HMODULE)&CLSID_OpenControlPanel,
                   0xABFu,
                   v7,
                   (const wchar_t **)&plen,
                   &hInstance) )
            {
              v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     &spszAccName,
                     plen,
                     hInstance);
              pszStringData = spszAccName._pszStringData;
              FlyoutContent = v9;
            }
            if ( FlyoutContent >= 0 )
            {
              FlyoutContent = p_spFlyout->ptr_->SetUIAOptions(p_spFlyout->ptr_, pszStringData, 1);
              if ( FlyoutContent >= 0 )
              {
                v10 = element_cast<DirectUI::ItemList>(this->_speContent._pe);
                FlyoutContent = v10->SetSelection(v10, 0LL);
                if ( FlyoutContent >= 0 )
                {
                  ElementChild = DUI_GetElementChild(this->_speContent._pe, v11);
                  v13 = ElementChild;
                  if ( ElementChild )
                    ElementChild->SetKeyFocus(ElementChild);
                  FlyoutContent = ((__int64 (__fastcall *)(IPopupWindow *, DirectUI::Element *))p_spFlyout->ptr_->Show)(
                                    p_spFlyout->ptr_,
                                    v13);
                }
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAccName);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFlyoutFactory);
    }
  }
  return (unsigned int)FlyoutContent;
}
