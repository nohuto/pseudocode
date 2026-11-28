/*
 * XREFs of ?LogLocalLayoutChange@CConnectedSearchShellService@@UEAAJPEBGW4UI_LOCAL_RESULT_TYPE@@W4UI_LAYOUT_ACTION@@@Z @ 0x18018FBA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001DE40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     McTemplateU0q @ 0x18002F3A0 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008A4E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_18008A4E0.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1801664D0 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1801664D0.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5d2e106754fd26ca08b1f525aae98c20___ @ 0x1801874F4 (Windows--Internal--ComTaskPool--QueueTask__lambda_5d2e106754fd26ca08b1f525aae98c20___.c)
 *     _lambda_5d2e106754fd26ca08b1f525aae98c20_::_lambda_5d2e106754fd26ca08b1f525aae98c20_ @ 0x180188B6C (_lambda_5d2e106754fd26ca08b1f525aae98c20_--_lambda_5d2e106754fd26ca08b1f525aae98c20_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x180194A38 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogLocalLayoutChange(
        __int64 a1,
        const unsigned __int16 *a2,
        __int64 a3,
        int a4)
{
  int v6; // edi
  volatile int *v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  volatile int *v11; // rdx
  __int64 v12; // rcx
  __int64 v14; // [rsp+30h] [rbp-29h] BYREF
  __int64 v15[3]; // [rsp+38h] [rbp-21h] BYREF
  char v16; // [rsp+50h] [rbp-9h]
  __int64 v17; // [rsp+58h] [rbp-1h] BYREF
  _BYTE v18[80]; // [rsp+60h] [rbp+7h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+C0h] [rbp+67h] BYREF
  int v20; // [rsp+D0h] [rbp+77h] BYREF
  int v21; // [rsp+D8h] [rbp+7Fh] BYREF

  v21 = a4;
  v20 = a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogLocalLayoutEventEnter, a3);
  v6 = CConnectedSearchShellService::_EnsureLoggerInitialized(
         (CConnectedSearchShellService *)(a1 - 104),
         (bool *)&SystemTimeAsFileTime);
  if ( v6 >= 0 && !LOBYTE(SystemTimeAsFileTime.dwLowDateTime) )
  {
    memset(v15, 0, sizeof(v15));
    v16 = 0;
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v15,
           a2,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v6 >= 0 )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v14 = a1 - 104;
      v7 = (volatile int *)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
      SystemTimeAsFileTime = (_FILETIME)v7;
      if ( a1 != 104 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef(
          a1 - 104,
          v7);
      v8 = lambda_5d2e106754fd26ca08b1f525aae98c20_::_lambda_5d2e106754fd26ca08b1f525aae98c20_(
             (__int64)&v17,
             (volatile int *)&v14,
             v15,
             (__int64 *)&SystemTimeAsFileTime,
             &v20,
             &v21);
      v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_5d2e106754fd26ca08b1f525aae98c20___(
             v10,
             v9,
             *(_DWORD *)(a1 + 168),
             v8);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
      v12 = v17;
      if ( v17 )
      {
        v17 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(
          v12,
          v11);
      }
      if ( a1 != 104 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(
          a1 - 104,
          v11);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogLocalLayoutEventExit,
      (unsigned int)v6);
  return (unsigned int)v6;
}
