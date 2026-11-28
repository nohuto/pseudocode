/*
 * XREFs of ?LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z @ 0x18035F344
 * Callers:
 *     _lambda_39f21a691833c7decb250beae2b680cb_::operator() @ 0x18035F144 (_lambda_39f21a691833c7decb250beae2b680cb_--operator().c)
 *     ?LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__@@@Z @ 0x18035F534 (-LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__.c)
 * Callees:
 *     McTemplateU0z @ 0x18000F63C (McTemplateU0z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Convert32bppWICBitmapSourceToHBITMAP@@YAJPEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x18021E018 (-Convert32bppWICBitmapSourceToHBITMAP@@YAJPEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z.c)
 *     ?_ConvertPixelFormat@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAU1@@Z @ 0x18035F604 (-_ConvertPixelFormat@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAU1@@Z.c)
 *     ?_ScaleImageIfNeeded@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@AEBURect@Foundation@Windows@@PEAPEAU1@@Z @ 0x18035F6D0 (-_ScaleImageIfNeeded@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@AEBURect@Foundation@Windo.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall LoadSplashScreenImageForRect(
        const unsigned __int16 *a1,
        const struct Windows::Foundation::Rect *a2,
        HBITMAP *a3)
{
  HRESULT Instance; // ebx
  struct IWICImagingFactory *v7; // rbx
  __int64 v8; // rbx
  struct IWICBitmapSource *v10; // [rsp+40h] [rbp-30h] BYREF
  struct IWICBitmapSource *v11; // [rsp+48h] [rbp-28h] BYREF
  struct IWICBitmapSource *v12; // [rsp+50h] [rbp-20h] BYREF
  __int64 v13[3]; // [rsp+58h] [rbp-18h] BYREF
  struct IWICImagingFactory *ppv; // [rsp+A8h] [rbp+38h] BYREF

  v13[1] = -2LL;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0z((__int64)a1, (__int64)&SplashScreen_ImageLoad_Start, a1);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Instance = CoCreateInstance(
               &CLSID_WICImagingFactory2,
               0LL,
               1u,
               &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
               (LPVOID *)&ppv);
  if ( Instance >= 0 )
  {
    v13[0] = 0LL;
    v7 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
    Instance = ((__int64 (__fastcall *)(struct IWICImagingFactory *, const unsigned __int16 *, GUID *, __int64, _DWORD, __int64 *))v7->lpVtbl->CreateDecoderFromFilename)(
                 v7,
                 a1,
                 &GUID_VendorMicrosoftBuiltIn,
                 0x80000000LL,
                 0,
                 v13);
    if ( Instance >= 0 )
    {
      v12 = 0LL;
      v8 = v13[0];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
      Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IWICBitmapSource **))(*(_QWORD *)v8 + 104LL))(
                   v8,
                   0LL,
                   &v12);
      if ( Instance >= 0 )
      {
        v11 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
        Instance = _ScaleImageIfNeeded(v12, ppv, a2, &v11);
        if ( Instance >= 0 )
        {
          v10 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
          Instance = _ConvertPixelFormat(v11, ppv, &v10);
          if ( Instance >= 0 )
            Instance = Convert32bppWICBitmapSourceToHBITMAP(v10, a3);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&SplashScreen_ImageLoad_Stop);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)Instance;
}
