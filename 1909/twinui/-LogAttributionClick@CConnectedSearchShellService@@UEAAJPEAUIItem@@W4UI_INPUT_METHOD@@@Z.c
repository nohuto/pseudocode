/*
 * XREFs of ?LogAttributionClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@@Z @ 0x1801AC7F0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q @ 0x180022E40 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180082C80 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180082C80.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1801813F4 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1801813F4.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0134c7b9b1763d341fd534f7e107aee2___ @ 0x1801A45E0 (Windows--Internal--ComTaskPool--QueueTask__lambda_0134c7b9b1763d341fd534f7e107aee2___.c)
 *     _lambda_0134c7b9b1763d341fd534f7e107aee2_::_lambda_0134c7b9b1763d341fd534f7e107aee2_ @ 0x1801A5A20 (_lambda_0134c7b9b1763d341fd534f7e107aee2_--_lambda_0134c7b9b1763d341fd534f7e107aee2_.c)
 *     _lambda_b4d07b4bb3e35fdd2824ae1927c7a410_::__lambda_b4d07b4bb3e35fdd2824ae1927c7a410_ @ 0x1801A71A8 (_lambda_b4d07b4bb3e35fdd2824ae1927c7a410_--__lambda_b4d07b4bb3e35fdd2824ae1927c7a410_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801B2218 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_GetCurrentViewMode@CConnectedSearchShellService@@AEAA?AW4VIEWMODE@@XZ @ 0x1801B2694 (-_GetCurrentViewMode@CConnectedSearchShellService@@AEAA-AW4VIEWMODE@@XZ.c)
 *     ?GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z @ 0x1801C5228 (-GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogAttributionClick(__int64 a1, LoggerHelpers *a2, __int64 a3)
{
  int PropertiesFromItem; // edi
  volatile int *v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  volatile int *v10; // rdx
  unsigned __int16 **v12; // [rsp+20h] [rbp-89h]
  __int64 v13; // [rsp+40h] [rbp-69h] BYREF
  unsigned __int16 *v14; // [rsp+48h] [rbp-61h] BYREF
  __int64 v15; // [rsp+50h] [rbp-59h]
  __int64 v16; // [rsp+58h] [rbp-51h]
  char v17; // [rsp+60h] [rbp-49h]
  bool v18[8]; // [rsp+68h] [rbp-41h] BYREF
  __int64 v19; // [rsp+70h] [rbp-39h]
  __int64 v20; // [rsp+78h] [rbp-31h]
  char v21; // [rsp+80h] [rbp-29h]
  __int64 v22[15]; // [rsp+88h] [rbp-21h] BYREF
  int CurrentViewMode; // [rsp+110h] [rbp+67h] BYREF
  int v24; // [rsp+120h] [rbp+77h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+128h] [rbp+7Fh] BYREF

  v24 = a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogAttributionClickEnter, a3);
  PropertiesFromItem = CConnectedSearchShellService::_EnsureLoggerInitialized(
                         (CConnectedSearchShellService *)(a1 - 104),
                         (bool *)&CurrentViewMode);
  if ( PropertiesFromItem >= 0 && !(_BYTE)CurrentViewMode )
  {
    *(_QWORD *)v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v21 = 0;
    v17 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
    v15 = -1LL;
    v16 = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
    v19 = -1LL;
    v20 = -1LL;
    PropertiesFromItem = LoggerHelpers::GetPropertiesFromItem(a2, 0LL, (bool)v18, &v14, v12);
    if ( PropertiesFromItem >= 0 )
    {
      CurrentViewMode = CConnectedSearchShellService::_GetCurrentViewMode(a1 - 104);
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v13 = a1 - 104;
      v6 = (volatile int *)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
      SystemTimeAsFileTime = (_FILETIME)v6;
      if ( a1 != 104 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef(
          a1 - 104,
          v6);
      v7 = lambda_0134c7b9b1763d341fd534f7e107aee2_::_lambda_0134c7b9b1763d341fd534f7e107aee2_(
             (__int64)v22,
             (volatile int *)&v13,
             (__int64 *)v18,
             (__int64 *)&v14,
             &SystemTimeAsFileTime,
             &v24,
             &CurrentViewMode);
      PropertiesFromItem = Windows::Internal::ComTaskPool::QueueTask__lambda_0134c7b9b1763d341fd534f7e107aee2___(
                             v9,
                             v8,
                             *(_DWORD *)(a1 + 168),
                             v7);
      lambda_b4d07b4bb3e35fdd2824ae1927c7a410_::__lambda_b4d07b4bb3e35fdd2824ae1927c7a410_(v22);
      if ( a1 != 104 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(
          a1 - 104,
          v10);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogAttributionClickExit,
      (unsigned int)PropertiesFromItem);
  return (unsigned int)PropertiesFromItem;
}
