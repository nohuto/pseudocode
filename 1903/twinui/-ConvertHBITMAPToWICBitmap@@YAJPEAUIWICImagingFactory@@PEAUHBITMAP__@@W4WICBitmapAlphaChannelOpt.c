/*
 * XREFs of ?ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOption@@PEAPEAUIWICBitmapSource@@@Z @ 0x18038B8D4
 * Callers:
 *     ?GetStreamFromHBITMAP@@YAJPEAUHBITMAP__@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18038C2C8 (-GetStreamFromHBITMAP@@YAJPEAUHBITMAP__@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPE.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x18041480C (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 *     ?SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z @ 0x180415D88 (-SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z.c)
 *     ?_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z @ 0x18044F580 (-_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ConvertHBITMAPToWICBitmap(
        IWICImagingFactory *pWICImagingFactory,
        HBITMAP__ *hbmImage,
        unsigned int wbaco,
        IWICBitmapSource **ppWICBitmapSource)
{
  IWICImagingFactory *ptr; // rbx
  HRESULT Instance; // ebx
  Microsoft::WRL::ComPtr<IWICImagingFactory> spWICImagingFactory; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IWICBitmap> spBitmap; // [rsp+68h] [rbp+20h] BYREF

  *ppWICBitmapSource = 0LL;
  spWICImagingFactory.ptr_ = pWICImagingFactory;
  if ( !pWICImagingFactory || (pWICImagingFactory->AddRef(pWICImagingFactory), (ptr = spWICImagingFactory.ptr_) == 0LL) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWICImagingFactory);
    Instance = CoCreateInstance(
                 &CLSID_WICImagingFactory2,
                 0LL,
                 1u,
                 &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                 (LPVOID *)&spWICImagingFactory.ptr_);
    if ( Instance < 0 )
      goto LABEL_8;
    ptr = spWICImagingFactory.ptr_;
  }
  spBitmap.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBitmap);
  Instance = ptr->CreateBitmapFromHBITMAP(ptr, hbmImage, 0LL, (WICBitmapAlphaChannelOption)wbaco, &spBitmap.ptr_);
  if ( Instance >= 0 )
    Instance = spBitmap.ptr_->QueryInterface(
                 spBitmap.ptr_,
                 &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                 (void **)ppWICBitmapSource);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBitmap);
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWICImagingFactory);
  return (unsigned int)Instance;
}
