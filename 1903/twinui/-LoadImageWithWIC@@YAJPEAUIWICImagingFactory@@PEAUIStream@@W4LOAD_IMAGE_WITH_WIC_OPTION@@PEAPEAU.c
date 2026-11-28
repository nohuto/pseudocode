/*
 * XREFs of ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@W4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@PEAPEAUIWICBitmapFrameDecode@@PEAU_GUID@@@Z @ 0x180414584
 * Callers:
 *     ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHINSTANCE__@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@@Z @ 0x180415CF4 (-LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHINSTANCE__@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     CoCreateInstance_0 @ 0x1800AED2B (CoCreateInstance_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall LoadImageWithWIC(
        IWICImagingFactory *pWICImagingFactory,
        IStream *pStream,
        __int64 ppWICBitmapSource,
        IWICBitmapSource **a4,
        IWICBitmapFrameDecode **spDecoder)
{
  IWICImagingFactory *ptr; // rbx
  HRESULT Instance_0; // ebx
  IWICBitmapFrameDecode **v9; // rbx
  Microsoft::WRL::ComPtr<IWICImagingFactory> spWICImagingFactory; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IWICBitmapFrameDecode> spBitmapFrameDecode; // [rsp+68h] [rbp+38h] BYREF

  *a4 = 0LL;
  spWICImagingFactory.ptr_ = pWICImagingFactory;
  if ( !pWICImagingFactory
    || (((void (__fastcall *)(IWICImagingFactory *, IStream *, __int64))pWICImagingFactory->AddRef)(
          pWICImagingFactory,
          pStream,
          ppWICBitmapSource),
        (ptr = spWICImagingFactory.ptr_) == 0LL) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWICImagingFactory);
    Instance_0 = CoCreateInstance_0(
                   &CLSID_WICImagingFactory2,
                   0LL,
                   1u,
                   &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                   (LPVOID *)&spWICImagingFactory.ptr_);
    if ( Instance_0 < 0 )
      goto LABEL_10;
    ptr = spWICImagingFactory.ptr_;
  }
  spDecoder = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDecoder);
  Instance_0 = ptr->CreateDecoderFromStream(
                 ptr,
                 pStream,
                 &GUID_VendorMicrosoftBuiltIn,
                 WICDecodeMetadataCacheOnDemand,
                 (IWICBitmapDecoder **)&spDecoder);
  if ( Instance_0 >= 0 )
  {
    spBitmapFrameDecode.ptr_ = 0LL;
    v9 = spDecoder;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBitmapFrameDecode);
    Instance_0 = ((__int64 (__fastcall *)(IWICBitmapFrameDecode **, _QWORD, Microsoft::WRL::ComPtr<IWICBitmapFrameDecode> *))(*v9)[13].__vftable)(
                   v9,
                   0LL,
                   &spBitmapFrameDecode);
    if ( Instance_0 >= 0 )
      Instance_0 = spBitmapFrameDecode.ptr_->QueryInterface(
                     spBitmapFrameDecode.ptr_,
                     &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                     (void **)a4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBitmapFrameDecode);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDecoder);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWICImagingFactory);
  return (unsigned int)Instance_0;
}
