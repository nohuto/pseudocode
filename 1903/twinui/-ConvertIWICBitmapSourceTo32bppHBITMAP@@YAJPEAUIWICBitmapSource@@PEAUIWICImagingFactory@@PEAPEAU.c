/*
 * XREFs of ?ConvertIWICBitmapSourceTo32bppHBITMAP@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAUHBITMAP__@@@Z @ 0x180407AD4
 * Callers:
 *     ?_LoadBitmapFromStreamDetectCodec@CTransportControlsElement@@AEAAJPEAUIStream@@PEAPEAUISharedBitmap@@@Z @ 0x180408BD4 (-_LoadBitmapFromStreamDetectCodec@CTransportControlsElement@@AEAAJPEAUIStream@@PEAPEAUISharedBit.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Convert32bppIWICBitmapSourceToHBITMAP@@YAJPEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x180407890 (-Convert32bppIWICBitmapSourceToHBITMAP@@YAJPEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z.c)
 *     ?ConvertIWICBitmapSourcePixelFormat@@YAJPEAUIWICBitmapSource@@U_GUID@@PEAUIWICImagingFactory@@PEAPEAU1@@Z @ 0x1804079D0 (-ConvertIWICBitmapSourcePixelFormat@@YAJPEAUIWICBitmapSource@@U_GUID@@PEAUIWICImagingFactory@@PE.c)
 */

__int64 __fastcall ConvertIWICBitmapSourceTo32bppHBITMAP(
        IWICFormatConverter *pBitmapSource,
        IWICImagingFactory *pImagingFactory,
        HBITMAP__ **phbmp)
{
  int v6; // ebx
  _GUID v8; // [rsp+20h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IWICBitmapSource> spBitmapSourceConverted; // [rsp+50h] [rbp+18h] BYREF

  *phbmp = 0LL;
  spBitmapSourceConverted.ptr_ = 0LL;
  v8 = GUID_WICPixelFormat32bppBGRA;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBitmapSourceConverted);
  v6 = ConvertIWICBitmapSourcePixelFormat(
         pBitmapSource,
         &v8,
         pImagingFactory,
         (IWICFormatConverter **)&spBitmapSourceConverted);
  if ( v6 >= 0 )
    v6 = Convert32bppIWICBitmapSourceToHBITMAP(spBitmapSourceConverted.ptr_, phbmp);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBitmapSourceConverted);
  return (unsigned int)v6;
}
