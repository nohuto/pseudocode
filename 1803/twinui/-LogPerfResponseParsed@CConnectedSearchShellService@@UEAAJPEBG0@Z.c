/*
 * XREFs of ?LogPerfResponseParsed@CConnectedSearchShellService@@UEAAJPEBG0@Z @ 0x18013DFD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023760 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180043600 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1800B7A30 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800BBB88 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180133340 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180133340.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3294d8b7644e0364ec831c5114aff43b___ @ 0x180134D78 (Windows--Internal--ComTaskPool--QueueTask__lambda_3294d8b7644e0364ec831c5114aff43b___.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18013A4E0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_18013A4E0.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18013BE5C (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiv.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801420D0 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x180156DAC (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?SetInitialPerfData@CImpressionData@@QEAAJPEBG_K1111_N22@Z @ 0x180157354 (-SetInitialPerfData@CImpressionData@@QEAAJPEBG_K1111_N22@Z.c)
 *     ?SetPerfLocalReadyToRender@CImpressionData@@QEAAX_K@Z @ 0x180157554 (-SetPerfLocalReadyToRender@CImpressionData@@QEAAX_K@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfResponseParsed(
        CConnectedSearchShellService *this,
        const WCHAR *a2,
        unsigned __int16 *a3)
{
  unsigned __int64 v4; // r14
  CImpressionData *v5; // rbx
  unsigned __int16 *v6; // r15
  __int64 v7; // r12
  __int64 v8; // r13
  int ImpressionGuid; // eax
  int v10; // edi
  __int64 dwLowDateTime; // rcx
  volatile int *v12; // rdx
  unsigned __int64 v13; // rdi
  unsigned int v14; // r8d
  volatile int *v15; // rdx
  char v17; // [rsp+50h] [rbp-79h]
  RTL_SRWLOCK *v18; // [rsp+58h] [rbp-71h] BYREF
  unsigned __int16 *v19; // [rsp+60h] [rbp-69h] BYREF
  __int64 v20; // [rsp+68h] [rbp-61h]
  __int64 v21; // [rsp+70h] [rbp-59h]
  char v22; // [rsp+78h] [rbp-51h]
  CImpressionData *v23; // [rsp+80h] [rbp-49h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+88h] [rbp-41h] BYREF
  unsigned __int64 v25; // [rsp+90h] [rbp-39h]
  unsigned __int64 v26; // [rsp+98h] [rbp-31h]
  unsigned __int64 v27; // [rsp+A0h] [rbp-29h]
  unsigned __int64 v28; // [rsp+A8h] [rbp-21h]
  __int64 v29; // [rsp+B0h] [rbp-19h] BYREF
  _QWORD v30[3]; // [rsp+B8h] [rbp-11h] BYREF
  char v31; // [rsp+D0h] [rbp+7h]
  unsigned __int64 v32; // [rsp+D8h] [rbp+Fh]
  _FILETIME v33; // [rsp+130h] [rbp+67h] BYREF
  const WCHAR *v34; // [rsp+138h] [rbp+6Fh]
  unsigned __int16 *v35; // [rsp+140h] [rbp+77h]
  _FILETIME v36; // [rsp+148h] [rbp+7Fh]

  v35 = a3;
  v34 = a2;
  v23 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v18, (RTL_SRWLOCK *)this + 28);
  Microsoft::WRL::ComPtr<ISnappedWindow>::operator=((__int64 *)&v23, (__int64 *)this + 29);
  v4 = *((_QWORD *)this + 35);
  v28 = *((_QWORD *)this + 31);
  v27 = *((_QWORD *)this + 32);
  v26 = *((_QWORD *)this + 33);
  v25 = *((_QWORD *)this + 34);
  v17 = *((_BYTE *)this + 289);
  LOBYTE(v36.dwLowDateTime) = *((_BYTE *)this + 290);
  LOBYTE(v33.dwLowDateTime) = *((_BYTE *)this + 288);
  *((_BYTE *)this + 288) = 0;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v18);
  v5 = v23;
  v6 = 0LL;
  v19 = 0LL;
  v7 = 0LL;
  v20 = 0LL;
  v8 = 0LL;
  v21 = 0LL;
  v22 = 0;
  if ( v23 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
    v20 = -1LL;
    v21 = -1LL;
    ImpressionGuid = CImpressionData::GetImpressionGuid(v5, &v19);
    v8 = v21;
    v10 = ImpressionGuid;
    v7 = v20;
    v6 = v19;
  }
  else
  {
    v10 = -2147023728;
  }
  if ( v10 >= 0
    && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
         (const WCHAR **)&v19,
         v34,
         -1) == 2 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v18 = (RTL_SRWLOCK *)SystemTimeAsFileTime;
    v10 = CImpressionData::SetInitialPerfData(
            v5,
            v35,
            v28,
            v27,
            v26,
            *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL,
            v25,
            v17,
            v36.dwLowDateTime,
            v33.dwLowDateTime);
    if ( v10 >= 0 )
    {
      if ( v4 )
        CImpressionData::SetPerfLocalReadyToRender(v5, v4);
      v10 = CConnectedSearchShellService::_EnsureLoggerInitialized(
              (CConnectedSearchShellService *)((char *)this - 104),
              (bool *)&v33);
      if ( v10 >= 0 && !LOBYTE(v33.dwLowDateTime) )
      {
        GetSystemTimeAsFileTime(&v33);
        dwLowDateTime = v33.dwLowDateTime;
        v36 = v33;
        v12 = (volatile int *)((*(unsigned __int64 *)&v33 * (unsigned __int128)0x346DC5D63886594BuLL) >> 64);
        v13 = *(unsigned __int64 *)&v33 / 0x2710 - 11644473600000LL;
        if ( this != (CConnectedSearchShellService *)104 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef(
            (__int64)this - 104,
            v12);
        v29 = (__int64)this - 104;
        if ( this != (CConnectedSearchShellService *)104 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::AddRef((__int64)this - 104);
        v14 = *((_DWORD *)this + 42);
        v30[1] = v7;
        v30[2] = v8;
        v19 = 0LL;
        v21 = 0LL;
        v20 = 0LL;
        v30[0] = v6;
        v31 = 0;
        v22 = 1;
        v32 = v13;
        v10 = Windows::Internal::ComTaskPool::QueueTask__lambda_3294d8b7644e0364ec831c5114aff43b___(
                dwLowDateTime,
                (__int64)v12,
                v14,
                (__int64)&v29);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v30);
        if ( v29 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(
            v29,
            v15);
        if ( this != (CConnectedSearchShellService *)104 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(
            (__int64)this - 104,
            v15);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  return (unsigned int)v10;
}
