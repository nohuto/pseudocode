/*
 * XREFs of ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x18030EB00
 * Callers:
 *     ?_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@@@Z @ 0x180310928 (-_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@.c)
 *     ?GetStreamFromHBITMAP@@YAJPEAUHBITMAP__@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18038C2C8 (-GetStreamFromHBITMAP@@YAJPEAUHBITMAP__@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPE.c)
 *     ?CreateReadOnlyRandomAccessStreamFromHBITMAP@@YAJPEAUHBITMAP__@@AEBU_GUID@@PEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x18044D984 (-CreateReadOnlyRandomAccessStreamFromHBITMAP@@YAJPEAUHBITMAP__@@AEBU_GUID@@PEAPEAUIRandomAccessS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     SHCreateMemoryStream @ 0x1801C16A8 (SHCreateMemoryStream.c)
 *     ?AddFrameToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapEncoder@@PEAUIWICBitmapSource@@U_GUID@@W4EncodingOptions@@@Z @ 0x18030CB0C (-AddFrameToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapEncoder@@PEAUIWICBitmapSource@@U_.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetStreamOfWICBitmapSourceWithOptions(
        IWICImagingFactory *pWICImagingFactory,
        IWICBitmapSource *pWICBitmapSource,
        const _GUID *guidContainerFormat,
        _GUID *pixelFormat,
        EncodingOptions options,
        IStream **ppStreamOut)
{
  IStream **v9; // rsi
  int Instance; // ebx
  IStream *ptr; // rdi
  IWICImagingFactory *v12; // rbx
  Microsoft::WRL::ComPtr<IStream> spImageStream; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h]
  _GUID v16; // [rsp+40h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IWICImagingFactory> spWICImagingFactory; // [rsp+80h] [rbp+30h] BYREF

  v15 = -2LL;
  v9 = ppStreamOut;
  *ppStreamOut = 0LL;
  spWICImagingFactory.ptr_ = pWICImagingFactory;
  if ( pWICImagingFactory )
    pWICImagingFactory->AddRef(pWICImagingFactory);
  if ( spWICImagingFactory.ptr_
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWICImagingFactory),
        Instance = CoCreateInstance(
                     &CLSID_WICImagingFactory2,
                     0LL,
                     1u,
                     &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                     (LPVOID *)&spWICImagingFactory.ptr_),
        Instance >= 0) )
  {
    spImageStream.ptr_ = 0LL;
    Instance = SHCreateMemoryStream(0LL, 0, &spImageStream.ptr_);
    ptr = spImageStream.ptr_;
    if ( Instance >= 0 )
    {
      ppStreamOut = 0LL;
      v12 = spWICImagingFactory.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ppStreamOut);
      Instance = v12->CreateEncoder(v12, guidContainerFormat, &GUID_VendorMicrosoft, (IWICBitmapEncoder **)&ppStreamOut);
      if ( Instance >= 0 )
      {
        Instance = ((__int64 (__fastcall *)(IStream **, IStream *, __int64))(*ppStreamOut)[3].__vftable)(
                     ppStreamOut,
                     ptr,
                     2LL);
        if ( Instance >= 0 )
        {
          v16 = *pixelFormat;
          Instance = AddFrameToWICBitmap(
                       spWICImagingFactory.ptr_,
                       (IWICBitmapEncoder *)ppStreamOut,
                       pWICBitmapSource,
                       &v16,
                       options);
          if ( Instance >= 0 )
          {
            Instance = ((__int64 (__fastcall *)(IStream **))(*ppStreamOut)[11].__vftable)(ppStreamOut);
            if ( Instance >= 0 )
            {
              Instance = ((__int64 (__fastcall *)(IStream *, const unsigned __int64, _QWORD, _QWORD))ptr->Seek)(
                           ptr,
                           `PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag,
                           0LL,
                           0LL);
              if ( Instance >= 0 )
              {
                Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spImageStream);
                *v9 = ptr;
                Instance = 0;
              }
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ppStreamOut);
    }
    if ( ptr )
    {
      spImageStream.ptr_ = 0LL;
      ptr->Release(ptr);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWICImagingFactory);
  return (unsigned int)Instance;
}
