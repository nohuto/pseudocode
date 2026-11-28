/*
 * XREFs of ?SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ @ 0x18038E2D8
 * Callers:
 *     ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z @ 0x18038E884 (-UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x180172710 (WPP_SF_d.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x180281698 (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 *     ?_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@@@Z @ 0x180310928 (-_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@.c)
 *     ?_GenerateThumbnailFileName@CQuickLinkInfoPriv@@AEAAJXZ @ 0x18038ED90 (-_GenerateThumbnailFileName@CQuickLinkInfoPriv@@AEAAJXZ.c)
 */

__int64 __fastcall CQuickLinkInfoPriv::SaveThumbnailFile(CQuickLinkInfoPriv *this)
{
  int ThumbnailFileName; // ebx
  IStreamReferencePrivate *ptr; // rbx
  IStream *v4; // r8
  Microsoft::WRL::ComPtr<IWICImagingFactory> spWICImagingFactory; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IWICBitmapSource> spScaledBitmap; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IWICBitmapSource> spWICBitmapSource; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IStreamReferencePrivate> spStreamRefPriv; // [rsp+68h] [rbp+38h] BYREF

  if ( this->_spThumbnailStreamRef.ptr_ )
    ThumbnailFileName = CQuickLinkInfoPriv::_GenerateThumbnailFileName(this);
  else
    ThumbnailFileName = -2147418113;
  if ( ThumbnailFileName < 0 )
    goto LABEL_16;
  spStreamRefPriv.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spStreamRefPriv);
  ThumbnailFileName = this->_spThumbnailStreamRef.ptr_->QueryInterface(
                        this->_spThumbnailStreamRef.ptr_,
                        &GUID_3fe8e0e3_eb50_4682_b91d_21028012a049,
                        (void **)&spStreamRefPriv);
  if ( ThumbnailFileName >= 0 )
  {
    spWICBitmapSource.ptr_ = 0LL;
    ptr = spStreamRefPriv.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWICBitmapSource);
    ThumbnailFileName = ptr->GetWICBitmapSource(
                          ptr,
                          &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                          (void **)&spWICBitmapSource.ptr_);
    if ( ThumbnailFileName >= 0 )
    {
      spWICImagingFactory.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWICImagingFactory);
      ThumbnailFileName = CoCreateInstance(
                            &CLSID_WICImagingFactory2,
                            0LL,
                            1u,
                            &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                            (LPVOID *)&spWICImagingFactory.ptr_);
      if ( ThumbnailFileName >= 0 )
      {
        spScaledBitmap.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spScaledBitmap);
        ThumbnailFileName = ScaleImageWithWIC(
                              (IWICBitmapSource **)spWICImagingFactory.ptr_,
                              spWICBitmapSource.ptr_,
                              QUICKLINK_THUMBNAIL_SIZE,
                              1,
                              &spScaledBitmap.ptr_);
        if ( ThumbnailFileName >= 0 )
          ThumbnailFileName = _SaveImageWithWIC(
                                spWICImagingFactory.ptr_,
                                spScaledBitmap.ptr_,
                                v4,
                                this->_quickLinkInfo.pszIconReference,
                                0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spScaledBitmap);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWICImagingFactory);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWICBitmapSource);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spStreamRefPriv);
  if ( ThumbnailFileName < 0 )
  {
LABEL_16:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0xEu,
        WPP_2b12be1bd8e038f15e1ce5f5987422eb_Traceguids,
        ThumbnailFileName);
    }
  }
  return (unsigned int)ThumbnailFileName;
}
