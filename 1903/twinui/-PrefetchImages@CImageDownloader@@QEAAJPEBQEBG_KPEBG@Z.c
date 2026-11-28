/*
 * XREFs of ?PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z @ 0x1801BE94C
 * Callers:
 *     ?_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B32A8 (-_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KPEAVCImageDownloader@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCImageDownloadTaskGroup@@@WRL@Microsoft@@@012@AEAPEBQEBGAEA_K$$QEAPEAVCImageDownloader@@@Z @ 0x1801BD770 (--$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KPEAVCImageDownload_ea_1801BD770.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74___ @ 0x1801BD850 (Windows--Internal--ComTaskPool--QueueTask__lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74___.c)
 *     _lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_::_lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_ @ 0x1801BD8E0 (_lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_--_lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_.c)
 *     _lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_::__lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_ @ 0x1801BDBA4 (_lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_--__lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_.c)
 *     ?_CheckIfShutdown@CImageDownloader@@AEAAJXZ @ 0x1801BF1C4 (-_CheckIfShutdown@CImageDownloader@@AEAAJXZ.c)
 *     ?_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x1801BF200 (-_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 */

__int64 __fastcall CImageDownloader::PrefetchImages(
        CImageDownloader *this,
        wchar_t **rgpszImages,
        unsigned __int64 cImages,
        const wchar_t *pszImpressionGuid)
{
  int v6; // ebx
  CImageDownloader::PrefetchImages::__l11::<lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74> *v7; // rax
  Windows::Internal::TaskOptions v8; // edx
  Windows::Internal::TaskApartment v9; // ecx
  Microsoft::WRL::ComPtr<CImageDownloadTaskGroup> spTaskGroup; // [rsp+20h] [rbp-60h] BYREF
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > spszMoveableImpressionGUID; // [rsp+28h] [rbp-58h] BYREF
  Microsoft::WRL::ComPtr<CImageDownloader> v13; // [rsp+48h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<CImageDownloader> spThis; // [rsp+A0h] [rbp+20h] BYREF
  wchar_t **v15; // [rsp+A8h] [rbp+28h] BYREF
  unsigned __int64 v16; // [rsp+B0h] [rbp+30h] BYREF

  v16 = cImages;
  v15 = rgpszImages;
  spTaskGroup.ptr_ = 0LL;
  spThis.ptr_ = this;
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CImageDownloadTaskGroup,CImageDownloadTaskGroup,unsigned short const * const * &,unsigned __int64 &,CImageDownloader *>(
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<CImageDownloadTaskGroup> >)&spTaskGroup,
         (const wchar_t *const **)&v15,
         &v16,
         &spThis.ptr_);
  if ( v6 >= 0 )
  {
    memset(&spszMoveableImpressionGUID, 0, 25);
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &spszMoveableImpressionGUID,
           pszImpressionGuid,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v6 >= 0 )
    {
      v6 = CImageDownloader::_CheckIfShutdown(this);
      if ( v6 >= 0 )
      {
        CImageDownloader::_ClearOutstandingDeferredPreFetchImageTaskGroup(this);
        spThis.ptr_ = this;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spThis);
        lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_::_lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_(
          (Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v13,
          (const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)&spThis,
          (const Microsoft::WRL::ComPtr<CImageDownloadTaskGroup> *)&spszMoveableImpressionGUID,
          (CImageDownloader **)&spTaskGroup);
        v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74___(
               v9,
               v8,
               this->_dwBackgroundThreadContext,
               v7);
        lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_::__lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_((__int64)&v13);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spThis);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszMoveableImpressionGUID);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTaskGroup);
  return (unsigned int)v6;
}
