/*
 * XREFs of ?LogAttributionVisibilityChange@CConnectedSearchShellService@@UEAAJPEBGW4SEARCH_RESULTS_APP_TRANSITION@@@Z @ 0x18018E310
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006AC88 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B2C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180092900 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180092900.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180117FA4 (McGenEventWrite_EventWriteTransfer.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180118004 (McTemplateU0q_EventWriteTransfer.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1801644FC (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1801644FC.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_8810f743cb6386bf85de5eda4cada026___ @ 0x18018601C (Windows--Internal--ComTaskPool--QueueTask__lambda_8810f743cb6386bf85de5eda4cada026___.c)
 *     _lambda_8810f743cb6386bf85de5eda4cada026_::_lambda_8810f743cb6386bf85de5eda4cada026_ @ 0x180187514 (_lambda_8810f743cb6386bf85de5eda4cada026_--_lambda_8810f743cb6386bf85de5eda4cada026_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x18019417C (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_GetCurrentViewMode@CConnectedSearchShellService@@AEAA?AW4VIEWMODE@@XZ @ 0x1801946D0 (-_GetCurrentViewMode@CConnectedSearchShellService@@AEAA-AW4VIEWMODE@@XZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogAttributionVisibilityChange(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // edi
  volatile int *v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  volatile int *v10; // rdx
  __int64 v11; // rcx
  bool v13; // [rsp+30h] [rbp-59h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-51h] BYREF
  int CurrentViewMode; // [rsp+40h] [rbp-49h] BYREF
  int v16; // [rsp+48h] [rbp-41h] BYREF
  __int64 v17[3]; // [rsp+50h] [rbp-39h] BYREF
  char v18; // [rsp+68h] [rbp-21h]
  __int64 v19; // [rsp+70h] [rbp-19h] BYREF
  _BYTE v20[48]; // [rsp+78h] [rbp-11h] BYREF
  __int64 v21[2]; // [rsp+A8h] [rbp+1Fh] BYREF

  v16 = a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogAttributionVisibilityEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v21);
  v5 = CConnectedSearchShellService::_EnsureLoggerInitialized((CConnectedSearchShellService *)(a1 - 104), &v13);
  if ( v5 >= 0 && !v13 )
  {
    memset(v17, 0, sizeof(v17));
    v18 = 0;
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v17,
           a2,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v5 >= 0 )
    {
      CurrentViewMode = CConnectedSearchShellService::_GetCurrentViewMode(a1 - 104);
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v21[0] = (__int64)SystemTimeAsFileTime;
      SystemTimeAsFileTime = (_FILETIME)(a1 - 104);
      v6 = (volatile int *)(v21[0] / 0x2710uLL - 11644473600000LL);
      v21[0] = (__int64)v6;
      if ( a1 != 104 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef(
          a1 - 104,
          v6);
      v7 = lambda_8810f743cb6386bf85de5eda4cada026_::_lambda_8810f743cb6386bf85de5eda4cada026_(
             (__int64)&v19,
             (volatile int *)&SystemTimeAsFileTime,
             v17,
             v21,
             &v16,
             &CurrentViewMode);
      v5 = Windows::Internal::ComTaskPool::QueueTask__lambda_8810f743cb6386bf85de5eda4cada026___(
             v9,
             v8,
             *(_DWORD *)(a1 + 168),
             v7);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
      v11 = v19;
      if ( v19 )
      {
        v19 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(
          v11,
          v10);
      }
      if ( a1 != 104 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(
          a1 - 104,
          v10);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogAttributionVisibilityExit,
      (unsigned int)v5);
  return (unsigned int)v5;
}
