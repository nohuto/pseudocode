/*
 * XREFs of ?_ShowProtectedContentMessage@CScreenShooter@@CAJXZ @ 0x18044F7A8
 * Callers:
 *     ?TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG_N@Z @ 0x18044ECAC (-TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG_N@Z.c)
 *     ?TakeWindowScreenshotBlocking@CScreenShooter@@SAJPEAUIUnknown@@PEBGPEAUHWND__@@@Z @ 0x18044EDFC (-TakeWindowScreenshotBlocking@CScreenShooter@@SAJPEAUIUnknown@@PEBGPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180120FA8 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?GetProtectedContentMessage@CScreenShooter@@SAJPEAPEAG@Z @ 0x18044DD2C (-GetProtectedContentMessage@CScreenShooter@@SAJPEAPEAG@Z.c)
 */

__int64 __fastcall CScreenShooter::_ShowProtectedContentMessage()
{
  __int64 v0; // rcx
  int Instance; // ebx
  IPopupWindowFactory *ptr; // rbx
  unsigned __int16 v3; // r8
  wchar_t *pszStringData; // rsi
  int v5; // eax
  unsigned __int16 v6; // r8
  wchar_t *v7; // rdi
  int v8; // eax
  wchar_t *plen; // [rsp+30h] [rbp-19h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszMessage; // [rsp+38h] [rbp-11h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFont; // [rsp+50h] [rbp+7h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTitle; // [rsp+68h] [rbp+1Fh] BYREF
  wchar_t hInstance; // [rsp+B0h] [rbp+67h] BYREF
  DirectUI::Element *pe; // [rsp+B8h] [rbp+6Fh] BYREF
  Microsoft::WRL::ComPtr<IPopupWindow> spPopup; // [rsp+C0h] [rbp+77h] BYREF
  Microsoft::WRL::ComPtr<IPopupWindowFactory> spDialogFactory; // [rsp+C8h] [rbp+7Fh] BYREF

  spDialogFactory.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDialogFactory);
  Instance = CoCreateInstance(
               &CLSID_PopupWindowFactory,
               0LL,
               1u,
               &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1,
               (LPVOID *)&spDialogFactory.ptr_);
  if ( Instance >= 0 )
  {
    spPopup.ptr_ = 0LL;
    ptr = spDialogFactory.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPopup);
    Instance = ptr->CreateSystemModalDialogPopup(ptr, &spPopup.ptr_);
    if ( Instance >= 0 )
    {
      memset(&spszMessage, 0, sizeof(spszMessage));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszMessage);
      spszMessage._cchStringData = -1LL;
      spszMessage._cchStringDataCapacity = -1LL;
      Instance = CScreenShooter::GetProtectedContentMessage(&spszMessage._pszStringData);
      if ( Instance >= 0 )
      {
        pszStringData = 0LL;
        memset(&spszTitle, 0, sizeof(spszTitle));
        Instance = -2147467259;
        if ( Windows::Internal::ResourceString::FindAndSize(
               (HMODULE)&CLSID_OpenControlPanel,
               0x1BD3u,
               v3,
               (const wchar_t **)&pe,
               &hInstance) )
        {
          v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 &spszTitle,
                 (const wchar_t *)pe,
                 hInstance);
          pszStringData = spszTitle._pszStringData;
          Instance = v5;
        }
        if ( Instance >= 0 )
        {
          Instance = DirectUI::RichText::Create(0LL, 0LL, &pe);
          if ( Instance >= 0 )
          {
            v7 = 0LL;
            memset(&spszFont, 0, sizeof(spszFont));
            Instance = -2147467259;
            if ( Windows::Internal::ResourceString::FindAndSize(
                   (HMODULE)&CLSID_OpenControlPanel,
                   0x1BD1u,
                   v6,
                   (const wchar_t **)&plen,
                   &hInstance) )
            {
              v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     &spszFont,
                     plen,
                     hInstance);
              v7 = spszFont._pszStringData;
              Instance = v8;
            }
            if ( Instance < 0
              || (DirectUI::Element::SetAccessible(pe, 1),
                  DirectUI::Element::SetID(pe, L"ModalDialogElement"),
                  Instance = DirectUI::Element::SetFont(pe, v7),
                  Instance < 0)
              || (Instance = DirectUI::Element::SetContentString(pe, spszMessage._pszStringData), Instance < 0)
              || (Instance = spPopup.ptr_->SetDUIContent(spPopup.ptr_, pe), Instance < 0) )
            {
              DirectUI::Element::Destroy(pe, 1);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFont);
            if ( Instance >= 0 )
            {
              Instance = spPopup.ptr_->put_Title(spPopup.ptr_, pszStringData);
              if ( Instance >= 0 )
                Instance = spPopup.ptr_->Show(spPopup.ptr_);
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTitle);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszMessage);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPopup);
  }
  if ( (unsigned int)WinSqmIsOptedIn(v0) )
    WinSqmIncrementDWORD(0LL, 11121LL, 1LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDialogFactory);
  return (unsigned int)Instance;
}
