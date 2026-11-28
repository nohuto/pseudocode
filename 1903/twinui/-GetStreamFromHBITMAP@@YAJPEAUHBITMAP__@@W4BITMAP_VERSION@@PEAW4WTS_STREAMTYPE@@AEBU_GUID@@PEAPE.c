/*
 * XREFs of ?GetStreamFromHBITMAP@@YAJPEAUHBITMAP__@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18038C2C8
 * Callers:
 *     ?GetStreamFromSharedBitmap@@YAJPEAUISharedBitmap@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18038C3F4 (-GetStreamFromSharedBitmap@@YAJPEAUISharedBitmap@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x18030EB00 (-GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GU.c)
 *     ?ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOption@@PEAPEAUIWICBitmapSource@@@Z @ 0x18038B8D4 (-ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOpt.c)
 */

__int64 __fastcall GetStreamFromHBITMAP(
        HBITMAP__ *hbmp,
        BITMAP_VERSION pStreamType,
        WTS_STREAMTYPE *ppv,
        const _GUID *a4,
        IWICBitmapSource *bmpv)
{
  void **v5; // rsi
  int Instance; // edi
  int StreamOfWICBitmapSourceWithOptions; // eax
  IStream *ptr; // rbx
  _GUID v11; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IStream> spStream; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IWICImagingFactory> spImagingFactory; // [rsp+78h] [rbp+38h] BYREF

  v5 = (void **)&bmpv->__vftable;
  spImagingFactory.ptr_ = 0LL;
  *ppv = WTSST_BMP;
  *v5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spImagingFactory);
  Instance = CoCreateInstance(
               &CLSID_WICImagingFactory2,
               0LL,
               1u,
               &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
               (LPVOID *)&spImagingFactory.ptr_);
  if ( Instance >= 0 )
  {
    bmpv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&bmpv);
    Instance = ConvertHBITMAPToWICBitmap(spImagingFactory.ptr_, hbmp, 0, &bmpv);
    if ( Instance >= 0 )
    {
      spStream.ptr_ = 0LL;
      v11 = GUID_WICPixelFormat32bppBGRA;
      StreamOfWICBitmapSourceWithOptions = GetStreamOfWICBitmapSourceWithOptions(
                                             spImagingFactory.ptr_,
                                             bmpv,
                                             &GUID_ContainerFormatBmp,
                                             &v11,
                                             SuppressExceptions,
                                             &spStream.ptr_);
      ptr = spStream.ptr_;
      Instance = StreamOfWICBitmapSourceWithOptions;
      if ( StreamOfWICBitmapSourceWithOptions >= 0 )
        Instance = spStream.ptr_->QueryInterface(spStream.ptr_, &GUID_0000000c_0000_0000_c000_000000000046, v5);
      if ( ptr )
        ptr->Release(ptr);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&bmpv);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spImagingFactory);
  return (unsigned int)Instance;
}
