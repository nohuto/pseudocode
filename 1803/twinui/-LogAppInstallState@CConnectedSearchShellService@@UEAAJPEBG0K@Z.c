/*
 * XREFs of ?LogAppInstallState@CConnectedSearchShellService@@UEAAJPEBG0K@Z @ 0x18013C2F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180133340 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180133340.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_de82a43851f6fb6b9836e81bf7962dd7___ @ 0x1801355F8 (Windows--Internal--ComTaskPool--QueueTask__lambda_de82a43851f6fb6b9836e81bf7962dd7___.c)
 *     _lambda_de82a43851f6fb6b9836e81bf7962dd7_::_lambda_de82a43851f6fb6b9836e81bf7962dd7_ @ 0x18013649C (_lambda_de82a43851f6fb6b9836e81bf7962dd7_--_lambda_de82a43851f6fb6b9836e81bf7962dd7_.c)
 *     _lambda_eed7faf7d248ffcf31c7f215d6e45025_::__lambda_eed7faf7d248ffcf31c7f215d6e45025_ @ 0x180137710 (_lambda_eed7faf7d248ffcf31c7f215d6e45025_--__lambda_eed7faf7d248ffcf31c7f215d6e45025_.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18013BE5C (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiv.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801420D0 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?GetTelemetryIdFromAppInstallState@LoggerHelpers@@YAJPEBGKPEAPEAG@Z @ 0x1801537F0 (-GetTelemetryIdFromAppInstallState@LoggerHelpers@@YAJPEBGKPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogAppInstallState(
        CConnectedSearchShellService *this,
        const unsigned __int16 *a2,
        LoggerHelpers *a3,
        unsigned int a4)
{
  char *v4; // rbx
  int TelemetryIdFromAppInstallState; // edi
  __int64 v10; // r9
  unsigned __int16 **v11; // r9
  volatile int *v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  volatile int *v16; // rdx
  _FILETIME v18; // [rsp+30h] [rbp-69h] BYREF
  unsigned int v19[2]; // [rsp+38h] [rbp-61h] BYREF
  __int64 v20; // [rsp+40h] [rbp-59h]
  __int64 v21; // [rsp+48h] [rbp-51h]
  char v22; // [rsp+50h] [rbp-49h]
  __int64 v23[3]; // [rsp+58h] [rbp-41h] BYREF
  char v24; // [rsp+70h] [rbp-29h]
  __int64 v25[11]; // [rsp+78h] [rbp-21h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+100h] [rbp+67h] BYREF

  v4 = (char *)this - 104;
  TelemetryIdFromAppInstallState = CConnectedSearchShellService::_EnsureLoggerInitialized(
                                     (CConnectedSearchShellService *)((char *)this - 104),
                                     (bool *)&SystemTimeAsFileTime);
  if ( TelemetryIdFromAppInstallState >= 0 && !LOBYTE(SystemTimeAsFileTime.dwLowDateTime) )
  {
    memset(v23, 0, sizeof(v23));
    v24 = 0;
    TelemetryIdFromAppInstallState = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                       v23,
                                       (__int64)a2,
                                       0xFFFFFFFFFFFFFFFFuLL,
                                       v10);
    if ( TelemetryIdFromAppInstallState >= 0 )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      *(_QWORD *)v19 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      v18 = SystemTimeAsFileTime;
      v22 = 0;
      SystemTimeAsFileTime = (_FILETIME)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
      v20 = -1LL;
      v21 = -1LL;
      TelemetryIdFromAppInstallState = LoggerHelpers::GetTelemetryIdFromAppInstallState(
                                         a3,
                                         (const unsigned __int16 *)a4,
                                         (unsigned int)v19,
                                         v11);
      if ( TelemetryIdFromAppInstallState >= 0 )
      {
        v18 = (_FILETIME)v4;
        if ( v4 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef(
            (__int64)v4,
            v12);
        v13 = lambda_de82a43851f6fb6b9836e81bf7962dd7_::_lambda_de82a43851f6fb6b9836e81bf7962dd7_(
                (__int64)v25,
                (__int64 *)&v18,
                v23,
                (__int64 *)&SystemTimeAsFileTime,
                (__int64 *)v19);
        TelemetryIdFromAppInstallState = Windows::Internal::ComTaskPool::QueueTask__lambda_de82a43851f6fb6b9836e81bf7962dd7___(
                                           v15,
                                           v14,
                                           *((_DWORD *)this + 42),
                                           v13);
        lambda_eed7faf7d248ffcf31c7f215d6e45025_::__lambda_eed7faf7d248ffcf31c7f215d6e45025_(v25);
        if ( v4 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(
            (__int64)v4,
            v16);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
  }
  return (unsigned int)TelemetryIdFromAppInstallState;
}
