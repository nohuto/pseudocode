/*
 * XREFs of ?_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@@@Z @ 0x180310928
 * Callers:
 *     _lambda_7f2ecfb9a57b06503ba87c21043a2e3a_::operator() @ 0x18030C7E0 (_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_--operator().c)
 *     ?SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ @ 0x18038E2D8 (-SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ.c)
 *     ?SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z @ 0x180415D88 (-SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z.c)
 *     ?_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z @ 0x18044F580 (-_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x18030EB00 (-GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GU.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _SaveImageWithWIC(
        IWICImagingFactory *pWICImagingFactory,
        IWICBitmapSource *pWICBitmapSource,
        IStream *pszImagePath,
        const wchar_t *pStream,
        IStream *pWICImagingFactory_0)
{
  IStream *v7; // rsi
  int Instance; // ebx
  IStream *ptr; // rdi
  IStream *v10; // rcx
  _GUID v12; // [rsp+40h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IWICImagingFactory> spWICImagingFactory; // [rsp+80h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IStream> spStream; // [rsp+90h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IStream> spImageStream; // [rsp+98h] [rbp+48h] BYREF

  spStream.ptr_ = pszImagePath;
  v7 = pWICImagingFactory_0;
  if ( pStream || pWICImagingFactory_0 )
    Instance = 0;
  else
    Instance = -2147024809;
  spWICImagingFactory.ptr_ = pWICImagingFactory;
  if ( pWICImagingFactory )
    pWICImagingFactory->AddRef(pWICImagingFactory);
  if ( !spWICImagingFactory.ptr_ )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWICImagingFactory);
    Instance = CoCreateInstance(
                 &CLSID_WICImagingFactory2,
                 0LL,
                 1u,
                 &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                 (LPVOID *)&spWICImagingFactory.ptr_);
  }
  if ( Instance >= 0 )
  {
    spImageStream.ptr_ = 0LL;
    v12 = GUID_WICPixelFormat32bppBGRA;
    Instance = GetStreamOfWICBitmapSourceWithOptions(
                 spWICImagingFactory.ptr_,
                 pWICBitmapSource,
                 &GUID_ContainerFormatPng,
                 &v12,
                 None,
                 &spImageStream.ptr_);
    ptr = spImageStream.ptr_;
    if ( Instance >= 0 )
    {
      spStream.ptr_ = v7;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spStream);
      if ( !spStream.ptr_ )
        Instance = SHCreateStreamOnFileEx(pStream, 0x1002u, 0x80u, 1, 0LL, &spStream.ptr_);
      if ( Instance >= 0 )
      {
        Instance = ((__int64 (__fastcall *)(IStream *, const unsigned __int64, _QWORD, _QWORD))ptr->Seek)(
                     ptr,
                     `PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag,
                     0LL,
                     0LL);
        if ( Instance >= 0 )
        {
          Instance = ptr->CopyTo(ptr, spStream.ptr_, `_SaveImageWithWIC'::`20'::lnbuffer, 0LL, 0LL);
          if ( Instance >= 0 && !v7 )
            Instance = spStream.ptr_->Commit(spStream.ptr_, 0);
        }
      }
      v10 = spStream.ptr_;
      if ( spStream.ptr_ )
      {
        spStream.ptr_ = 0LL;
        v10->Release(v10);
      }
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
