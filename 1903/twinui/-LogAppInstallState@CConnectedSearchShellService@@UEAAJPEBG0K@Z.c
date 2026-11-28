/*
 * XREFs of ?LogAppInstallState@CConnectedSearchShellService@@UEAAJPEBG0K@Z @ 0x1801AD790
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003E9A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_18003E9A0.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_943792bacb60446607dc5178e94777df___ @ 0x1801A6914 (Windows--Internal--ComTaskPool--QueueTask__lambda_943792bacb60446607dc5178e94777df___.c)
 *     _lambda_d1dab41c6ac8a8ac06510a5a85f217aa_::_lambda_d1dab41c6ac8a8ac06510a5a85f217aa_ @ 0x1801A7C20 (_lambda_d1dab41c6ac8a8ac06510a5a85f217aa_--_lambda_d1dab41c6ac8a8ac06510a5a85f217aa_.c)
 *     _lambda_fc3de16d22731d445b867744fbd6a525_::__lambda_fc3de16d22731d445b867744fbd6a525_ @ 0x1801A8988 (_lambda_fc3de16d22731d445b867744fbd6a525_--__lambda_fc3de16d22731d445b867744fbd6a525_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801B37C8 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?GetTelemetryIdFromAppInstallState@LoggerHelpers@@YAJPEBGKPEAPEAG@Z @ 0x1801C6DD0 (-GetTelemetryIdFromAppInstallState@LoggerHelpers@@YAJPEBGKPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogAppInstallState(
        CConnectedSearchShellService *this,
        const wchar_t *pszImpressionGuid,
        const wchar_t *pszAppUserModelId,
        unsigned int ulInstallState)
{
  CConnectedSearchShellService *v4; // rbx
  int TelemetryIdFromAppInstallState; // edi
  CConnectedSearchShellService::LogAppInstallState::__l11::<lambda_943792bacb60446607dc5178e94777df> *v10; // rax
  Windows::Internal::TaskOptions v11; // edx
  Windows::Internal::TaskApartment v12; // ecx
  unsigned __int64 ullTimestamp; // [rsp+30h] [rbp-79h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-71h] BYREF
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > spszMoveableTelemetryId; // [rsp+40h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<CConnectedSearchShellService> spThis; // [rsp+60h] [rbp-49h] BYREF
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > spszMoveableImpressionGUID; // [rsp+68h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<CConnectedSearchShellService> v19; // [rsp+88h] [rbp-21h] BYREF
  bool fShouldBlockWeb; // [rsp+110h] [rbp+67h] BYREF

  v4 = (CConnectedSearchShellService *)((char *)this - 104);
  TelemetryIdFromAppInstallState = CConnectedSearchShellService::_EnsureLoggerInitialized(
                                     (CConnectedSearchShellService *)((char *)this - 104),
                                     &fShouldBlockWeb);
  if ( TelemetryIdFromAppInstallState >= 0 && !fShouldBlockWeb )
  {
    memset(&spszMoveableImpressionGUID, 0, 25);
    TelemetryIdFromAppInstallState = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                       &spszMoveableImpressionGUID,
                                       pszImpressionGuid,
                                       0xFFFFFFFFFFFFFFFFuLL);
    if ( TelemetryIdFromAppInstallState >= 0 )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      memset(&spszMoveableTelemetryId, 0, 25);
      ullTimestamp = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszMoveableTelemetryId);
      spszMoveableTelemetryId._cchStringData = -1LL;
      spszMoveableTelemetryId._cchStringDataCapacity = -1LL;
      TelemetryIdFromAppInstallState = LoggerHelpers::GetTelemetryIdFromAppInstallState(
                                         pszAppUserModelId,
                                         ulInstallState,
                                         &spszMoveableTelemetryId._pszStringData);
      if ( TelemetryIdFromAppInstallState >= 0 )
      {
        spThis.ptr_ = v4;
        if ( v4 )
          _InterlockedIncrement(&v4->refcount_);
        lambda_d1dab41c6ac8a8ac06510a5a85f217aa_::_lambda_d1dab41c6ac8a8ac06510a5a85f217aa_(
          &v19,
          (const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)&spThis,
          (CConnectedSearchShellService **)&spszMoveableImpressionGUID,
          (const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)&ullTimestamp,
          &spszMoveableTelemetryId);
        TelemetryIdFromAppInstallState = Windows::Internal::ComTaskPool::QueueTask__lambda_943792bacb60446607dc5178e94777df___(
                                           v12,
                                           v11,
                                           *(_DWORD *)&this->gap40,
                                           v10);
        lambda_fc3de16d22731d445b867744fbd6a525_::__lambda_fc3de16d22731d445b867744fbd6a525_((__int64)&v19);
        if ( v4 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(v4);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszMoveableTelemetryId);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszMoveableImpressionGUID);
  }
  return (unsigned int)TelemetryIdFromAppInstallState;
}
