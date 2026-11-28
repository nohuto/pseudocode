/*
 * XREFs of ?LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z @ 0x1803E4DDC
 * Callers:
 *     _lambda_39f21a691833c7decb250beae2b680cb_::operator() @ 0x1803E4BC0 (_lambda_39f21a691833c7decb250beae2b680cb_--operator().c)
 *     ?LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__@@@Z @ 0x1803E4FDC (-LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x180009254 (McTemplateU0z.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Convert32bppWICBitmapSourceToHBITMAP@@YAJPEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x1802A9BE0 (-Convert32bppWICBitmapSourceToHBITMAP@@YAJPEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z.c)
 *     ?_ConvertPixelFormat@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAU1@@Z @ 0x1803E50A4 (-_ConvertPixelFormat@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAU1@@Z.c)
 *     ?_ScaleImageIfNeeded@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@AEBURect@Foundation@Windows@@PEAPEAU1@@Z @ 0x1803E5178 (-_ScaleImageIfNeeded@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@AEBURect@Foundation@Windo.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall LoadSplashScreenImageForRect(
        const _GUID *pszImagePath,
        const Windows::Foundation::Rect *rc,
        HBITMAP__ **phbm)
{
  int Instance; // ebx
  const _GUID *v7; // r8
  IWICImagingFactory *ptr; // rbx
  IWICBitmapDecoder *v9; // rbx
  Microsoft::WRL::ComPtr<IWICBitmapSource> spFormatConverter; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IWICBitmapSource> spScaledImage; // [rsp+48h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IWICBitmapFrameDecode> spFrameDecode; // [rsp+50h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IWICBitmapDecoder> spDecoder; // [rsp+58h] [rbp-18h] BYREF
  __int64 v15; // [rsp+60h] [rbp-10h]
  Microsoft::WRL::ComPtr<IWICImagingFactory> spFactory; // [rsp+A8h] [rbp+38h] BYREF

  v15 = -2LL;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0z(&MICROSOFT_TWINUI_PUBLISHER_Context, &SplashScreen_ImageLoad_Start, pszImagePath);
  spFactory.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFactory);
  Instance = CoCreateInstance(
               &CLSID_WICImagingFactory2,
               0LL,
               1u,
               &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
               (LPVOID *)&spFactory.ptr_);
  if ( Instance >= 0 )
  {
    spDecoder.ptr_ = 0LL;
    ptr = spFactory.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDecoder);
    Instance = ptr->CreateDecoderFromFilename(
                 ptr,
                 (const wchar_t *)pszImagePath,
                 &GUID_VendorMicrosoftBuiltIn,
                 0x80000000,
                 WICDecodeMetadataCacheOnDemand,
                 &spDecoder.ptr_);
    if ( Instance >= 0 )
    {
      spFrameDecode.ptr_ = 0LL;
      v9 = spDecoder.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFrameDecode);
      Instance = v9->GetFrame(v9, 0, &spFrameDecode.ptr_);
      if ( Instance >= 0 )
      {
        spScaledImage.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spScaledImage);
        Instance = _ScaleImageIfNeeded(spFrameDecode.ptr_, spFactory.ptr_, rc, &spScaledImage.ptr_);
        if ( Instance >= 0 )
        {
          spFormatConverter.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFormatConverter);
          Instance = _ConvertPixelFormat(spScaledImage.ptr_, spFactory.ptr_, &spFormatConverter.ptr_);
          if ( Instance >= 0 )
            Instance = Convert32bppWICBitmapSourceToHBITMAP(spFormatConverter.ptr_, phbm);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFormatConverter);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spScaledImage);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFrameDecode);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDecoder);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &SplashScreen_ImageLoad_Stop, v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFactory);
  return (unsigned int)Instance;
}
