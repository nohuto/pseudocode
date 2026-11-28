/*
 * XREFs of ?_ConvertPixelFormat@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAU1@@Z @ 0x1803E50A4
 * Callers:
 *     ?LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z @ 0x1803E4DDC (-LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _ConvertPixelFormat(
        IWICBitmapSource *pBitmapSource,
        IWICImagingFactory *pFactory,
        IWICBitmapSource **ppConvertedBitmap)
{
  int v6; // ebx
  Microsoft::WRL::ComPtr<IWICFormatConverter> spFormatConverter; // [rsp+68h] [rbp+10h] BYREF

  *ppConvertedBitmap = 0LL;
  spFormatConverter.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFormatConverter);
  v6 = pFactory->CreateFormatConverter(pFactory, (IWICFormatConverter **)&spFormatConverter);
  if ( v6 >= 0 )
  {
    v6 = ((__int64 (__fastcall *)(IWICFormatConverter *, IWICBitmapSource *, GUID *, _QWORD, _QWORD, _QWORD, _DWORD))spFormatConverter.ptr_->Initialize)(
           spFormatConverter.ptr_,
           pBitmapSource,
           &GUID_WICPixelFormat32bppPBGRA,
           0LL,
           0LL,
           0LL,
           0);
    if ( v6 >= 0 )
      v6 = spFormatConverter.ptr_->QueryInterface(
             spFormatConverter.ptr_,
             &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
             (void **)ppConvertedBitmap);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFormatConverter);
  return (unsigned int)v6;
}
