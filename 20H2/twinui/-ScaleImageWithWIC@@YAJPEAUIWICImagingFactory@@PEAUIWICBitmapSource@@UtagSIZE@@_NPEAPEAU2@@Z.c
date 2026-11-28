/*
 * XREFs of ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x180266C2C
 * Callers:
 *     ?AddImagePixelBufferToMenuItem@InputDialMenuStateModel@@QEAAJPEAUInputDialMenuItem@@PEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x180265F2C (-AddImagePixelBufferToMenuItem@InputDialMenuStateModel@@QEAAJPEAUInputDialMenuItem@@PEAUIRandomA.c)
 *     ?SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ @ 0x180362D54 (-SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x1803E0744 (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitmapDitherType@@PEAPEAU2@@Z @ 0x180266524 (-ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitm.c)
 *     ?ScaleWICBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICBitmapInterpolationMode@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x180266D5C (-ScaleWICBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICBitmapInterpolation.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ScaleImageWithWIC(
        struct IWICBitmapSource **a1,
        struct IWICBitmapSource *a2,
        struct tagSIZE a3,
        bool a4,
        struct IWICBitmapSource **ppv)
{
  struct IWICBitmapSource **v8; // rsi
  HRESULT Instance; // edi
  enum WICBitmapDitherType v10; // r9d
  enum WICBitmapInterpolationMode v11; // r8d
  struct _GUID v13; // [rsp+40h] [rbp-10h] BYREF
  struct IWICBitmapSource *v14; // [rsp+70h] [rbp+20h] BYREF

  v8 = ppv;
  *ppv = 0LL;
  ppv = a1;
  if ( a1 )
  {
    ((void (__fastcall *)(struct IWICBitmapSource **))(*a1)[1].lpVtbl)(a1);
    a1 = ppv;
  }
  if ( a1
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv),
        Instance = CoCreateInstance(
                     &CLSID_WICImagingFactory2,
                     0LL,
                     1u,
                     &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                     (LPVOID *)&ppv),
        Instance >= 0) )
  {
    v14 = 0LL;
    v13 = GUID_WICPixelFormat32bppPBGRA;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    Instance = ConvertWICBitmapPixelFormat((struct IWICImagingFactory *)ppv, a2, &v13, v10, &v14);
    if ( Instance >= 0 )
      Instance = ScaleWICBitmapSource((struct IWICImagingFactory *)ppv, v14, v11, a3, a4, v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)Instance;
}
