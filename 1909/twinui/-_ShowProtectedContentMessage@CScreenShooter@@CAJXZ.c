/*
 * XREFs of ?_ShowProtectedContentMessage@CScreenShooter@@CAJXZ @ 0x18044EE68
 * Callers:
 *     ?TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG_N@Z @ 0x18044E36C (-TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG_N@Z.c)
 *     ?TakeWindowScreenshotBlocking@CScreenShooter@@SAJPEAUIUnknown@@PEBGPEAUHWND__@@@Z @ 0x18044E4BC (-TakeWindowScreenshotBlocking@CScreenShooter@@SAJPEAUIUnknown@@PEBGPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003365C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180121D98 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?GetProtectedContentMessage@CScreenShooter@@SAJPEAPEAG@Z @ 0x18044D3CC (-GetProtectedContentMessage@CScreenShooter@@SAJPEAPEAG@Z.c)
 */

__int64 CScreenShooter::_ShowProtectedContentMessage(void)
{
  __int64 v0; // rcx
  HRESULT ProtectedContentMessage; // ebx
  LPVOID v2; // rbx
  __int64 v3; // r8
  __int64 v4; // rsi
  HRESULT v5; // eax
  __int64 v6; // r8
  const unsigned __int16 *v7; // rdi
  HRESULT v8; // eax
  unsigned __int16 *v10; // [rsp+30h] [rbp-19h] BYREF
  unsigned __int16 *v11; // [rsp+38h] [rbp-11h] BYREF
  __int64 v12; // [rsp+40h] [rbp-9h]
  __int64 v13; // [rsp+48h] [rbp-1h]
  _QWORD v14[3]; // [rsp+50h] [rbp+7h] BYREF
  _QWORD v15[7]; // [rsp+68h] [rbp+1Fh] BYREF
  unsigned __int16 v16; // [rsp+B0h] [rbp+67h] BYREF
  unsigned __int16 *v17; // [rsp+B8h] [rbp+6Fh] BYREF
  __int64 v18; // [rsp+C0h] [rbp+77h] BYREF
  LPVOID ppv; // [rsp+C8h] [rbp+7Fh] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  ProtectedContentMessage = CoCreateInstance(
                              &CLSID_PopupWindowFactory,
                              0LL,
                              1u,
                              &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1,
                              &ppv);
  if ( ProtectedContentMessage >= 0 )
  {
    v18 = 0LL;
    v2 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    ProtectedContentMessage = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v2 + 80LL))(v2, &v18);
    if ( ProtectedContentMessage >= 0 )
    {
      v11 = 0LL;
      v12 = 0LL;
      v13 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
      v12 = -1LL;
      v13 = -1LL;
      ProtectedContentMessage = CScreenShooter::GetProtectedContentMessage(&v11);
      if ( ProtectedContentMessage >= 0 )
      {
        v4 = 0LL;
        memset(v15, 0, 24);
        ProtectedContentMessage = -2147467259;
        if ( Windows::Internal::ResourceString::FindAndSize(
               (HINSTANCE)&_ImageBase,
               0x1BD3u,
               v3,
               (const unsigned __int16 **)&v17,
               &v16) )
        {
          v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v15,
                 (__int64)v17,
                 v16);
          v4 = v15[0];
          ProtectedContentMessage = v5;
        }
        if ( ProtectedContentMessage >= 0 )
        {
          ProtectedContentMessage = DirectUI::RichText::Create(0LL, 0LL, (struct DirectUI::Element **)&v17);
          if ( ProtectedContentMessage >= 0 )
          {
            v7 = 0LL;
            memset(v14, 0, sizeof(v14));
            ProtectedContentMessage = -2147467259;
            if ( Windows::Internal::ResourceString::FindAndSize(
                   (HINSTANCE)&_ImageBase,
                   0x1BD1u,
                   v6,
                   (const unsigned __int16 **)&v10,
                   &v16) )
            {
              v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (__int64)v14,
                     (__int64)v10,
                     v16);
              v7 = (const unsigned __int16 *)v14[0];
              ProtectedContentMessage = v8;
            }
            if ( ProtectedContentMessage < 0
              || (DirectUI::Element::SetAccessible((DirectUI::Element *)v17, 1),
                  DirectUI::Element::SetID((DirectUI::Element *)v17, L"ModalDialogElement"),
                  ProtectedContentMessage = DirectUI::Element::SetFont((DirectUI::Element *)v17, v7),
                  ProtectedContentMessage < 0)
              || (ProtectedContentMessage = DirectUI::Element::SetContentString((DirectUI::Element *)v17, v11),
                  ProtectedContentMessage < 0)
              || (ProtectedContentMessage = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *))(*(_QWORD *)v18 + 344LL))(
                                              v18,
                                              v17),
                  ProtectedContentMessage < 0) )
            {
              DirectUI::Element::Destroy((DirectUI::Element *)v17, 1);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
            if ( ProtectedContentMessage >= 0 )
            {
              ProtectedContentMessage = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 32LL))(v18, v4);
              if ( ProtectedContentMessage >= 0 )
                ProtectedContentMessage = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 272LL))(v18);
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  }
  if ( (unsigned int)WinSqmIsOptedIn(v0) )
    WinSqmIncrementDWORD(0LL, 11121LL, 1LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)ProtectedContentMessage;
}
