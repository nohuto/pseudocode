/*
 * XREFs of ?_ScaleImageIfNeeded@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@AEBURect@Foundation@Windows@@PEAPEAU1@@Z @ 0x1803E5178
 * Callers:
 *     ?LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z @ 0x1803E4DDC (-LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _ScaleImageIfNeeded(
        IWICBitmapSource *pBitmapSource,
        IWICImagingFactory *pFactory,
        const Windows::Foundation::Rect *rc,
        IWICBitmapSource **ppScaledBitmap)
{
  int v8; // ebx
  Microsoft::WRL::ComPtr<IWICBitmapScaler> spScaler; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+38h] [rbp-20h]
  unsigned int cPixelWidth; // [rsp+60h] [rbp+8h] BYREF
  unsigned int cPixelHeight; // [rsp+78h] [rbp+20h] BYREF

  v11 = -2LL;
  *ppScaledBitmap = 0LL;
  if ( pBitmapSource->GetSize(pBitmapSource, &cPixelWidth, &cPixelHeight) >= 0
    && cPixelWidth == (int)rc->Width
    && cPixelHeight == (int)rc->Height )
  {
    v8 = 0;
    *ppScaledBitmap = pBitmapSource;
    pBitmapSource->AddRef(pBitmapSource);
  }
  else
  {
    spScaler.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spScaler);
    v8 = pFactory->CreateBitmapScaler(pFactory, (IWICBitmapScaler **)&spScaler);
    if ( v8 >= 0 )
    {
      v8 = spScaler.ptr_->Initialize(
             spScaler.ptr_,
             pBitmapSource,
             (int)rc->Width,
             (int)rc->Height,
             WICBitmapInterpolationModeFant);
      if ( v8 >= 0 )
        v8 = spScaler.ptr_->QueryInterface(
               spScaler.ptr_,
               &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
               (void **)ppScaledBitmap);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spScaler);
  }
  return (unsigned int)v8;
}
