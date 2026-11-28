/*
 * XREFs of ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x1804731E8
 * Callers:
 *     ?CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z @ 0x180472F80 (-CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOption@@PEAPEAUIWICBitmapSource@@@Z @ 0x1800CE3AC (-ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOpt.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x18028D2B4 (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 *     ?ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x1802B9B94 (-ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@.c)
 */

__int64 __fastcall ScaleImageWithWIC(
        IWICImagingFactory *pWICImagingFactory,
        HBITMAP__ *hbmpSource,
        tagSIZE size,
        bool phbmpTarget,
        HBITMAP__ **spWICScaledBitmapSource)
{
  HBITMAP__ **v5; // r14
  int v9; // edi
  Microsoft::WRL::ComPtr<IWICBitmapSource> spWICBitmapSource; // [rsp+30h] [rbp-18h] BYREF

  v5 = spWICScaledBitmapSource;
  spWICBitmapSource.ptr_ = 0LL;
  *spWICScaledBitmapSource = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWICBitmapSource);
  v9 = ConvertHBITMAPToWICBitmap(pWICImagingFactory, hbmpSource, 0, &spWICBitmapSource.ptr_);
  if ( v9 >= 0 )
  {
    spWICScaledBitmapSource = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWICScaledBitmapSource);
    v9 = ScaleImageWithWIC(
           (IWICBitmapSource **)pWICImagingFactory,
           spWICBitmapSource.ptr_,
           size,
           0,
           (IWICBitmapSource **)&spWICScaledBitmapSource);
    if ( v9 >= 0 )
      v9 = ConvertWICBitmapToHBITMAP(pWICImagingFactory, (IWICBitmapSource *)spWICScaledBitmapSource, v5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWICScaledBitmapSource);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWICBitmapSource);
  return (unsigned int)v9;
}
