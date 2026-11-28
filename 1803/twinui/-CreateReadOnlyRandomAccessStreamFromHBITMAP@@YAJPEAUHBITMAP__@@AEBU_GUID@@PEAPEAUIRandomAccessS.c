/*
 * XREFs of ?CreateReadOnlyRandomAccessStreamFromHBITMAP@@YAJPEAUHBITMAP__@@AEBU_GUID@@PEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x1803E86E8
 * Callers:
 *     ?Invoke@CScreenshotDataProviderHandler@@UEAAJPEAUIDataProviderRequest@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1803E8BD0 (-Invoke@CScreenshotDataProviderHandler@@UEAAJPEAUIDataProviderRequest@DataTransfer@ApplicationMo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x1802179D0 (-GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GU.c)
 *     ?CreateReadOnlyRandomAccessStreamOverStream@@YAJPEAUIStream@@PEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x1803E87FC (-CreateReadOnlyRandomAccessStreamOverStream@@YAJPEAUIStream@@PEAPEAUIRandomAccessStream@Streams@.c)
 */

__int64 __fastcall CreateReadOnlyRandomAccessStreamFromHBITMAP(
        HBITMAP a1,
        const struct _GUID *a2,
        struct Windows::Storage::Streams::IRandomAccessStream **a3)
{
  int StreamOfWICBitmapSourceWithOptions; // ebx
  LPVOID v6; // rbx
  GUID v8; // [rsp+30h] [rbp-10h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp+28h] BYREF
  struct IStream *v10; // [rsp+70h] [rbp+30h] BYREF
  struct IWICBitmapSource *v11; // [rsp+78h] [rbp+38h] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  StreamOfWICBitmapSourceWithOptions = CoCreateInstance(
                                         &CLSID_WICImagingFactory2,
                                         0LL,
                                         1u,
                                         &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                                         &ppv);
  if ( StreamOfWICBitmapSourceWithOptions >= 0 )
  {
    v11 = 0LL;
    v6 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    StreamOfWICBitmapSourceWithOptions = (*(__int64 (__fastcall **)(LPVOID, HBITMAP, _QWORD, _QWORD, struct IWICBitmapSource **))(*(_QWORD *)v6 + 168LL))(
                                           v6,
                                           a1,
                                           0LL,
                                           0LL,
                                           &v11);
    if ( StreamOfWICBitmapSourceWithOptions >= 0 )
    {
      v10 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
      v8 = GUID_WICPixelFormat32bppBGRA;
      StreamOfWICBitmapSourceWithOptions = GetStreamOfWICBitmapSourceWithOptions(
                                             ppv,
                                             v11,
                                             (__int64)&GUID_ContainerFormatBmp,
                                             &v8,
                                             0,
                                             &v10);
      if ( StreamOfWICBitmapSourceWithOptions >= 0 )
        StreamOfWICBitmapSourceWithOptions = CreateReadOnlyRandomAccessStreamOverStream(v10, a3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)StreamOfWICBitmapSourceWithOptions;
}
