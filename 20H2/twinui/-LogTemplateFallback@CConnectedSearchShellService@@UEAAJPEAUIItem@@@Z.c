/*
 * XREFs of ?LogTemplateFallback@CConnectedSearchShellService@@UEAAJPEAUIItem@@@Z @ 0x180191430
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B2C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180092900 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180092900.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180117FA4 (McGenEventWrite_EventWriteTransfer.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180118004 (McTemplateU0q_EventWriteTransfer.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1801644FC (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1801644FC.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_987352001cf07d1dc9566ad6f3b2d2eb___ @ 0x1801860AC (Windows--Internal--ComTaskPool--QueueTask__lambda_987352001cf07d1dc9566ad6f3b2d2eb___.c)
 *     _lambda_deeaa8ff0e3dab22cb197727c862402d_::_lambda_deeaa8ff0e3dab22cb197727c862402d_ @ 0x180187230 (_lambda_deeaa8ff0e3dab22cb197727c862402d_--_lambda_deeaa8ff0e3dab22cb197727c862402d_.c)
 *     _lambda_deeaa8ff0e3dab22cb197727c862402d_::__lambda_deeaa8ff0e3dab22cb197727c862402d_ @ 0x1801883AC (_lambda_deeaa8ff0e3dab22cb197727c862402d_--__lambda_deeaa8ff0e3dab22cb197727c862402d_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x18019417C (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z @ 0x1801A80EC (-GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogTemplateFallback(
        CConnectedSearchShellService *this,
        struct IItem *a2,
        __int64 a3)
{
  int PropertiesFromItem; // edi
  struct IItem *v6; // rdx
  unsigned __int16 *v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  volatile int *v11; // rdx
  unsigned __int16 **v13; // [rsp+20h] [rbp-89h]
  bool v14; // [rsp+30h] [rbp-79h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-71h] BYREF
  unsigned __int16 *v16; // [rsp+40h] [rbp-69h] BYREF
  __int64 v17; // [rsp+48h] [rbp-61h]
  __int64 v18; // [rsp+50h] [rbp-59h]
  char v19; // [rsp+58h] [rbp-51h]
  bool v20[8]; // [rsp+60h] [rbp-49h] BYREF
  __int64 v21; // [rsp+68h] [rbp-41h]
  __int64 v22; // [rsp+70h] [rbp-39h]
  char v23; // [rsp+78h] [rbp-31h]
  __int64 v24[10]; // [rsp+80h] [rbp-29h] BYREF
  unsigned __int16 *v25[2]; // [rsp+D0h] [rbp+27h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogTemplateFallbackEventEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v25);
  PropertiesFromItem = CConnectedSearchShellService::_EnsureLoggerInitialized(
                         (CConnectedSearchShellService *)((char *)this - 104),
                         &v14);
  if ( PropertiesFromItem >= 0 && !v14 )
  {
    *(_QWORD *)v20 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v23 = 0;
    v19 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    v17 = -1LL;
    v18 = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
    v21 = -1LL;
    v22 = -1LL;
    LOBYTE(v6) = 1;
    PropertiesFromItem = LoggerHelpers::GetPropertiesFromItem(a2, v6, (bool)v20, &v16, v13);
    if ( PropertiesFromItem >= 0 )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v25[0] = (unsigned __int16 *)SystemTimeAsFileTime;
      SystemTimeAsFileTime = (_FILETIME)((char *)this - 104);
      v7 = (unsigned __int16 *)((unsigned __int64)v25[0] / 0x2710 - 11644473600000LL);
      v25[0] = v7;
      if ( this != (CConnectedSearchShellService *)104 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef(
          (__int64)this - 104,
          (volatile int *)v7);
      v8 = lambda_deeaa8ff0e3dab22cb197727c862402d_::_lambda_deeaa8ff0e3dab22cb197727c862402d_(
             (__int64)v24,
             (volatile int *)&SystemTimeAsFileTime,
             (__int64 *)v20,
             (__int64 *)v25,
             (__int64 *)&v16);
      PropertiesFromItem = Windows::Internal::ComTaskPool::QueueTask__lambda_987352001cf07d1dc9566ad6f3b2d2eb___(
                             v10,
                             v9,
                             *((_DWORD *)this + 42),
                             v8);
      lambda_deeaa8ff0e3dab22cb197727c862402d_::__lambda_deeaa8ff0e3dab22cb197727c862402d_(v24);
      if ( this != (CConnectedSearchShellService *)104 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(
          (__int64)this - 104,
          v11);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogTemplateFallbackEventExit,
      (unsigned int)PropertiesFromItem);
  return (unsigned int)PropertiesFromItem;
}
