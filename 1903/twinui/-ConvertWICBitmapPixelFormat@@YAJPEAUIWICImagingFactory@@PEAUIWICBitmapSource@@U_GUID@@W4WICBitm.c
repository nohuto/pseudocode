/*
 * XREFs of ?ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitmapDitherType@@PEAPEAU2@@Z @ 0x180280F98
 * Callers:
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x180281698 (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 *     ?ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x1802A9D1C (-ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@.c)
 *     ?AddFrameToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapEncoder@@PEAUIWICBitmapSource@@U_GUID@@W4EncodingOptions@@@Z @ 0x18030CB0C (-AddFrameToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapEncoder@@PEAUIWICBitmapSource@@U_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ConvertWICBitmapPixelFormat(
        IWICImagingFactory *pWICImagingFactory,
        IWICBitmapSource *pWICBitmapSource,
        _GUID *guidPixelFormatSource,
        WICBitmapDitherType ppWICBitmapSource,
        IWICBitmapSource **a5)
{
  int v8; // ebx
  Microsoft::WRL::ComPtr<IWICFormatConverter> spWICFormatConverter; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+48h] [rbp-20h]

  v11 = -2LL;
  *a5 = 0LL;
  spWICFormatConverter.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWICFormatConverter);
  v8 = pWICImagingFactory->CreateFormatConverter(pWICImagingFactory, (IWICFormatConverter **)&spWICFormatConverter);
  if ( v8 >= 0 )
  {
    v8 = ((__int64 (__fastcall *)(IWICFormatConverter *, IWICBitmapSource *, _GUID *, _QWORD, _QWORD, _QWORD, _DWORD))spWICFormatConverter.ptr_->Initialize)(
           spWICFormatConverter.ptr_,
           pWICBitmapSource,
           guidPixelFormatSource,
           0LL,
           0LL,
           0LL,
           0);
    if ( v8 >= 0 )
      v8 = spWICFormatConverter.ptr_->QueryInterface(
             spWICFormatConverter.ptr_,
             &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
             (void **)a5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWICFormatConverter);
  return (unsigned int)v8;
}
