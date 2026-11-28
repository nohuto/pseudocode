/*
 * XREFs of ?LogWebResultClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x180192610
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     McTemplateU0q @ 0x18002F3A0 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008A4E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_18008A4E0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1801664D0 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1801664D0.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1fd1bf9160e321a948b819d0d641b6cc___ @ 0x180186EFC (Windows--Internal--ComTaskPool--QueueTask__lambda_1fd1bf9160e321a948b819d0d641b6cc___.c)
 *     _lambda_5d21a2757dd3ecc21749780920ddcb7a_::_lambda_5d21a2757dd3ecc21749780920ddcb7a__0 @ 0x180188350 (_lambda_5d21a2757dd3ecc21749780920ddcb7a_--_lambda_5d21a2757dd3ecc21749780920ddcb7a__0.c)
 *     _lambda_5d21a2757dd3ecc21749780920ddcb7a_::__lambda_5d21a2757dd3ecc21749780920ddcb7a_ @ 0x180189968 (_lambda_5d21a2757dd3ecc21749780920ddcb7a_--__lambda_5d21a2757dd3ecc21749780920ddcb7a_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x180194A38 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_GetCurrentViewMode@CConnectedSearchShellService@@AEAA?AW4VIEWMODE@@XZ @ 0x180194EB8 (-_GetCurrentViewMode@CConnectedSearchShellService@@AEAA-AW4VIEWMODE@@XZ.c)
 *     ?GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z @ 0x1801A74B8 (-GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogWebResultClick(
        __int64 a1,
        LoggerHelpers *a2,
        __int64 a3,
        __int64 a4)
{
  int PropertiesFromItem; // edi
  volatile int *v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  volatile int *v12; // rdx
  unsigned __int16 **v14; // [rsp+20h] [rbp-A9h]
  _FILETIME v15; // [rsp+40h] [rbp-89h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp-81h] BYREF
  unsigned __int16 *v17; // [rsp+50h] [rbp-79h] BYREF
  __int64 v18; // [rsp+58h] [rbp-71h]
  __int64 v19; // [rsp+60h] [rbp-69h]
  char v20; // [rsp+68h] [rbp-61h]
  bool v21[8]; // [rsp+70h] [rbp-59h] BYREF
  __int64 v22; // [rsp+78h] [rbp-51h]
  __int64 v23; // [rsp+80h] [rbp-49h]
  char v24; // [rsp+88h] [rbp-41h]
  __int64 v25; // [rsp+90h] [rbp-39h] BYREF
  __int64 v26[17]; // [rsp+98h] [rbp-31h] BYREF
  int CurrentViewMode; // [rsp+130h] [rbp+67h] BYREF
  int v28; // [rsp+140h] [rbp+77h] BYREF

  v28 = a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogWebClickEventEnter, a3);
  PropertiesFromItem = CConnectedSearchShellService::_EnsureLoggerInitialized(
                         (CConnectedSearchShellService *)(a1 - 104),
                         (bool *)&CurrentViewMode);
  if ( PropertiesFromItem >= 0 && !(_BYTE)CurrentViewMode )
  {
    *(_QWORD *)v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v24 = 0;
    v20 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
    v18 = -1LL;
    v19 = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
    v22 = -1LL;
    v23 = -1LL;
    PropertiesFromItem = LoggerHelpers::GetPropertiesFromItem(a2, 0LL, (bool)v21, &v17, v14);
    if ( PropertiesFromItem >= 0 )
    {
      CurrentViewMode = CConnectedSearchShellService::_GetCurrentViewMode(a1 - 104);
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v15 = SystemTimeAsFileTime;
      v25 = a1 - 104;
      v8 = (volatile int *)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
      SystemTimeAsFileTime = (_FILETIME)v8;
      if ( a1 != 104 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef(
          a1 - 104,
          v8);
      v15 = (_FILETIME)a4;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v15);
      v9 = lambda_5d21a2757dd3ecc21749780920ddcb7a_::_lambda_5d21a2757dd3ecc21749780920ddcb7a__0(
             (__int64)v26,
             (volatile int *)&v25,
             (__int64 *)v21,
             (__int64 *)&v17,
             &SystemTimeAsFileTime,
             &v28,
             &v15,
             &CurrentViewMode);
      PropertiesFromItem = Windows::Internal::ComTaskPool::QueueTask__lambda_1fd1bf9160e321a948b819d0d641b6cc___(
                             v11,
                             v10,
                             *(_DWORD *)(a1 + 168),
                             v9);
      lambda_5d21a2757dd3ecc21749780920ddcb7a_::__lambda_5d21a2757dd3ecc21749780920ddcb7a_(v26);
      if ( a4 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 16LL))(a4);
      if ( a1 != 104 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(
          a1 - 104,
          v12);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogWebClickEventExit,
      (unsigned int)PropertiesFromItem);
  return (unsigned int)PropertiesFromItem;
}
