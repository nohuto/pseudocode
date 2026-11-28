/*
 * XREFs of ?CreateReadOnlyRandomAccessStreamFromHBITMAP@@YAJPEAUHBITMAP__@@AEBU_GUID@@PEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x18044D984
 * Callers:
 *     ?Invoke@CScreenshotDataProviderHandler@@UEAAJPEAUIDataProviderRequest@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18044DEB0 (-Invoke@CScreenshotDataProviderHandler@@UEAAJPEAUIDataProviderRequest@DataTransfer@ApplicationMo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x18030EB00 (-GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GU.c)
 *     ?CreateReadOnlyRandomAccessStreamOverStream@@YAJPEAUIStream@@PEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x18044DAA8 (-CreateReadOnlyRandomAccessStreamOverStream@@YAJPEAUIStream@@PEAPEAUIRandomAccessStream@Streams@.c)
 */

__int64 __fastcall CreateReadOnlyRandomAccessStreamFromHBITMAP(
        HBITMAP__ *hBitmap,
        const _GUID *ppReadOnlyStream,
        Windows::Storage::Streams::IRandomAccessStream **a3)
{
  HRESULT Instance; // edi
  IWICImagingFactory *ptr; // rbx
  int StreamOfWICBitmapSourceWithOptions; // eax
  IStream *v8; // rbx
  _GUID v10; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IWICImagingFactory> spImagingFactory; // [rsp+78h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IWICBitmap> spWICBitmap; // [rsp+80h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IStream> spBmpStream; // [rsp+88h] [rbp+48h] BYREF

  *a3 = 0LL;
  spImagingFactory.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spImagingFactory);
  Instance = CoCreateInstance(
               &CLSID_WICImagingFactory2,
               0LL,
               1u,
               &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
               (LPVOID *)&spImagingFactory.ptr_);
  if ( Instance >= 0 )
  {
    spWICBitmap.ptr_ = 0LL;
    ptr = spImagingFactory.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWICBitmap);
    Instance = ptr->CreateBitmapFromHBITMAP(ptr, hBitmap, 0LL, WICBitmapUseAlpha, &spWICBitmap.ptr_);
    if ( Instance >= 0 )
    {
      spBmpStream.ptr_ = 0LL;
      v10 = GUID_WICPixelFormat32bppBGRA;
      StreamOfWICBitmapSourceWithOptions = GetStreamOfWICBitmapSourceWithOptions(
                                             spImagingFactory.ptr_,
                                             spWICBitmap.ptr_,
                                             &GUID_ContainerFormatBmp,
                                             &v10,
                                             None,
                                             &spBmpStream.ptr_);
      v8 = spBmpStream.ptr_;
      Instance = StreamOfWICBitmapSourceWithOptions;
      if ( StreamOfWICBitmapSourceWithOptions >= 0 )
        Instance = CreateReadOnlyRandomAccessStreamOverStream(spBmpStream.ptr_, a3);
      if ( v8 )
        v8->Release(v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWICBitmap);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spImagingFactory);
  return (unsigned int)Instance;
}
