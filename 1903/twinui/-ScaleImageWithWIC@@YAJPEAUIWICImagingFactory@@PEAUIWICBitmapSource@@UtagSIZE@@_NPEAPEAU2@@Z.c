/*
 * XREFs of ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x180281698
 * Callers:
 *     ?AddImagePixelBufferToMenuItem@InputDialMenuStateModel@@QEAAJPEAUInputDialMenuItem@@PEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x1802809A0 (-AddImagePixelBufferToMenuItem@InputDialMenuStateModel@@QEAAJPEAUInputDialMenuItem@@PEAUIRandomA.c)
 *     ?SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ @ 0x18038E2D8 (-SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x18041480C (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitmapDitherType@@PEAPEAU2@@Z @ 0x180280F98 (-ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitm.c)
 *     ?ScaleWICBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICBitmapInterpolationMode@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x1802817C8 (-ScaleWICBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICBitmapInterpolation.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ScaleImageWithWIC(
        IWICBitmapSource **pWICImagingFactory,
        IWICBitmapSource *pWICBitmapSource,
        tagSIZE size,
        bool fMaintainProportions,
        IWICBitmapSource **ppWICBitmapSource)
{
  IWICBitmapSource **v8; // rsi
  int Instance; // edi
  WICBitmapDitherType v10; // r9d
  WICBitmapInterpolationMode v11; // r8d
  _GUID v13; // [rsp+40h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IWICBitmapSource> spWICBitmapSource32bppPBGRA; // [rsp+70h] [rbp+20h] BYREF

  v8 = ppWICBitmapSource;
  *ppWICBitmapSource = 0LL;
  ppWICBitmapSource = pWICImagingFactory;
  if ( pWICImagingFactory )
  {
    ((void (__fastcall *)(IWICBitmapSource **))(*pWICImagingFactory)[1].__vftable)(pWICImagingFactory);
    pWICImagingFactory = ppWICBitmapSource;
  }
  if ( pWICImagingFactory
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ppWICBitmapSource),
        Instance = CoCreateInstance(
                     &CLSID_WICImagingFactory2,
                     0LL,
                     1u,
                     &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                     (LPVOID *)&ppWICBitmapSource),
        Instance >= 0) )
  {
    spWICBitmapSource32bppPBGRA.ptr_ = 0LL;
    v13 = GUID_WICPixelFormat32bppPBGRA;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWICBitmapSource32bppPBGRA);
    Instance = ConvertWICBitmapPixelFormat(
                 (IWICImagingFactory *)ppWICBitmapSource,
                 pWICBitmapSource,
                 &v13,
                 v10,
                 &spWICBitmapSource32bppPBGRA.ptr_);
    if ( Instance >= 0 )
      Instance = ScaleWICBitmapSource(
                   (IWICImagingFactory *)ppWICBitmapSource,
                   spWICBitmapSource32bppPBGRA.ptr_,
                   v11,
                   size,
                   fMaintainProportions,
                   v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWICBitmapSource32bppPBGRA);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ppWICBitmapSource);
  return (unsigned int)Instance;
}
