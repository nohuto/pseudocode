/*
 * XREFs of ?LogLocalRankerData@CConnectedSearchShellService@@UEAAJPEBGPEAUIObjectArray@@N1@Z @ 0x1801AEAB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003E9A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_18003E9A0.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_08dcb6601af1a7513701b4ad78028994___ @ 0x1801A5EC4 (Windows--Internal--ComTaskPool--QueueTask__lambda_08dcb6601af1a7513701b4ad78028994___.c)
 *     _lambda_08dcb6601af1a7513701b4ad78028994_::_lambda_08dcb6601af1a7513701b4ad78028994_ @ 0x1801A7310 (_lambda_08dcb6601af1a7513701b4ad78028994_--_lambda_08dcb6601af1a7513701b4ad78028994_.c)
 *     _lambda_08dcb6601af1a7513701b4ad78028994_::__lambda_08dcb6601af1a7513701b4ad78028994_ @ 0x1801A8750 (_lambda_08dcb6601af1a7513701b4ad78028994_--__lambda_08dcb6601af1a7513701b4ad78028994_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801B37C8 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogLocalRankerData(
        CConnectedSearchShellService *this,
        const wchar_t *pszImpressionGuid,
        CRefCountedObject<CAutoHandle<HBITMAP__ *> > *pLocalRankerGroups,
        long double dblThreshold,
        CRefCountedObject<CAutoHandle<HBITMAP__ *> > *pLocalWeightGroups)
{
  Microsoft::WRL::Wrappers::SRWLock *p_srwImageDownloaderInit; // rbx
  int v9; // edi
  CConnectedSearchShellService::LogLocalRankerData::__l8::<lambda_08dcb6601af1a7513701b4ad78028994> *v10; // rax
  Windows::Internal::TaskOptions v11; // edx
  Windows::Internal::TaskApartment v12; // ecx
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v14; // [rsp+40h] [rbp-61h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v15; // [rsp+48h] [rbp-59h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> v17; // [rsp+58h] [rbp-49h] BYREF
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > v18; // [rsp+60h] [rbp-41h] BYREF
  char v19; // [rsp+80h] [rbp-21h]
  Microsoft::WRL::ComPtr<CConnectedSearchShellService> v20; // [rsp+88h] [rbp-19h] BYREF
  bool pfShouldBlockWeb; // [rsp+100h] [rbp+5Fh] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> v22; // [rsp+118h] [rbp+77h] BYREF

  v22.ptr_ = *(IObjectArray **)&dblThreshold;
  p_srwImageDownloaderInit = &this[-1]._srwImageDownloaderInit;
  v9 = CConnectedSearchShellService::_EnsureLoggerInitialized(
         (CConnectedSearchShellService *)((char *)this - 104),
         &pfShouldBlockWeb);
  if ( v9 >= 0 && !pfShouldBlockWeb )
  {
    memset(&v18._cchStringData, 0, 24);
    v19 = 0;
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&v18._cchStringData,
           pszImpressionGuid,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v9 >= 0 )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v14.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)SystemTimeAsFileTime;
      v18._pszStringData = (wchar_t *)p_srwImageDownloaderInit;
      v17.ptr_ = (IObjectArray *)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
      if ( p_srwImageDownloaderInit )
        _InterlockedIncrement((volatile signed __int32 *)&p_srwImageDownloaderInit[30].SRWLock_.Ptr + 1);
      v14.ptr_ = pLocalRankerGroups;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v14);
      v15.ptr_ = pLocalWeightGroups;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v15);
      lambda_08dcb6601af1a7513701b4ad78028994_::_lambda_08dcb6601af1a7513701b4ad78028994_(
        &v20,
        &v18,
        (CConnectedSearchShellService **)&v18._cchStringData,
        &v17,
        (const Microsoft::WRL::ComPtr<IObjectArray> *)&v14,
        &v22,
        (CConnectedSearchShellService **)&v15);
      v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_08dcb6601af1a7513701b4ad78028994___(
             v12,
             v11,
             *(_DWORD *)&this->gap40,
             v10);
      lambda_08dcb6601af1a7513701b4ad78028994_::__lambda_08dcb6601af1a7513701b4ad78028994_((__int64)&v20);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&v15);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&v14);
      if ( p_srwImageDownloaderInit )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase> *)p_srwImageDownloaderInit);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&v18._cchStringData);
  }
  return (unsigned int)v9;
}
