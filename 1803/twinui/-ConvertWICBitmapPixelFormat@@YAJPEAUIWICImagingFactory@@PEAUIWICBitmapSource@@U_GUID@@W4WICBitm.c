/*
 * XREFs of ?ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitmapDitherType@@PEAPEAU2@@Z @ 0x1801F1D6C
 * Callers:
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x1801F28E4 (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 *     ?AddFrameToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapEncoder@@PEAUIWICBitmapSource@@U_GUID@@W4EncodingOptions@@@Z @ 0x180217308 (-AddFrameToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapEncoder@@PEAUIWICBitmapSource@@U_.c)
 *     ?ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x18021E144 (-ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@.c)
 *     ?PadWicBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@PEAPEAU3@@Z @ 0x1803B63BC (-PadWicBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@PEAPEAU.c)
 *     ?ScaleWicBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@_NPEAPEAU3@@Z @ 0x1803B6A3C (-ScaleWicBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@_NPEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ConvertWICBitmapPixelFormat(
        struct IWICImagingFactory *a1,
        struct IWICBitmapSource *a2,
        struct _GUID *a3,
        enum WICBitmapDitherType a4,
        struct IWICBitmapSource **a5)
{
  int v8; // ebx
  __int64 v10[5]; // [rsp+40h] [rbp-28h] BYREF

  v10[1] = -2LL;
  *a5 = 0LL;
  v10[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
  v8 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, __int64 *))a1->lpVtbl->CreateFormatConverter)(a1, v10);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, struct IWICBitmapSource *, struct _GUID *, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v10[0] + 64LL))(
           v10[0],
           a2,
           a3,
           0LL,
           0LL,
           0LL,
           0);
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IWICBitmapSource **))v10[0])(
             v10[0],
             &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
             a5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
  return (unsigned int)v8;
}
