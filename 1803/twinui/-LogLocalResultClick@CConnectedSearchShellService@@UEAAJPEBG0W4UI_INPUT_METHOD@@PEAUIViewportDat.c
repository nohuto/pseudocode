/*
 * XREFs of ?LogLocalResultClick@CConnectedSearchShellService@@UEAAJPEBG0W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x18013D680
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q @ 0x180014264 (McTemplateU0q.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180133340 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180133340.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0b443151e61c74dbec9dfa5208551fe5___ @ 0x180134974 (Windows--Internal--ComTaskPool--QueueTask__lambda_0b443151e61c74dbec9dfa5208551fe5___.c)
 *     _lambda_a639ff60e016bd27e5c29d5f7c82580f_::_lambda_a639ff60e016bd27e5c29d5f7c82580f_ @ 0x180135A74 (_lambda_a639ff60e016bd27e5c29d5f7c82580f_--_lambda_a639ff60e016bd27e5c29d5f7c82580f_.c)
 *     _lambda_a639ff60e016bd27e5c29d5f7c82580f_::__lambda_a639ff60e016bd27e5c29d5f7c82580f_ @ 0x1801377D8 (_lambda_a639ff60e016bd27e5c29d5f7c82580f_--__lambda_a639ff60e016bd27e5c29d5f7c82580f_.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18013BE5C (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiv.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801420D0 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_GetCurrentViewMode@CConnectedSearchShellService@@AEAA?AW4VIEWMODE@@XZ @ 0x180142534 (-_GetCurrentViewMode@CConnectedSearchShellService@@AEAA-AW4VIEWMODE@@XZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogLocalResultClick(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        _FILETIME a5)
{
  int v8; // edi
  __int64 v9; // r9
  __int64 v10; // r9
  volatile int *v11; // rdx
  _FILETIME v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  volatile int *v16; // rdx
  _FILETIME v18; // [rsp+40h] [rbp-91h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp-89h] BYREF
  __int64 v20; // [rsp+50h] [rbp-81h] BYREF
  __int64 v21[3]; // [rsp+58h] [rbp-79h] BYREF
  char v22; // [rsp+70h] [rbp-61h]
  __int64 v23[3]; // [rsp+78h] [rbp-59h] BYREF
  char v24; // [rsp+90h] [rbp-41h]
  __int64 v25[17]; // [rsp+98h] [rbp-39h] BYREF
  int CurrentViewMode; // [rsp+130h] [rbp+5Fh] BYREF
  int v27; // [rsp+148h] [rbp+77h] BYREF

  v27 = a4;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogLocalClickEventEnter);
  v8 = CConnectedSearchShellService::_EnsureLoggerInitialized(
         (CConnectedSearchShellService *)(a1 - 104),
         (bool *)&CurrentViewMode);
  if ( v8 >= 0 && !(_BYTE)CurrentViewMode )
  {
    memset(v23, 0, sizeof(v23));
    v24 = 0;
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v23,
           a2,
           0xFFFFFFFFFFFFFFFFuLL,
           v9);
    if ( v8 >= 0 )
    {
      memset(v21, 0, sizeof(v21));
      v22 = 0;
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             v21,
             a3,
             0xFFFFFFFFFFFFFFFFuLL,
             v10);
      if ( v8 >= 0 )
      {
        CurrentViewMode = CConnectedSearchShellService::_GetCurrentViewMode(a1 - 104);
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v18 = SystemTimeAsFileTime;
        v20 = a1 - 104;
        v11 = (volatile int *)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
        SystemTimeAsFileTime = (_FILETIME)v11;
        if ( a1 != 104 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef(
            a1 - 104,
            v11);
        v12 = a5;
        v18 = a5;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v18);
        v13 = lambda_a639ff60e016bd27e5c29d5f7c82580f_::_lambda_a639ff60e016bd27e5c29d5f7c82580f_(
                (__int64)v25,
                &v20,
                v23,
                v21,
                &SystemTimeAsFileTime,
                &v27,
                &v18,
                &CurrentViewMode);
        v8 = Windows::Internal::ComTaskPool::QueueTask__lambda_0b443151e61c74dbec9dfa5208551fe5___(
               v15,
               v14,
               *(_DWORD *)(a1 + 168),
               v13);
        lambda_a639ff60e016bd27e5c29d5f7c82580f_::__lambda_a639ff60e016bd27e5c29d5f7c82580f_(v25);
        if ( v12 )
          (*(void (__fastcall **)(_FILETIME))(**(_QWORD **)&v12 + 16LL))(v12);
        if ( a1 != 104 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(
            a1 - 104,
            v16);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogLocalClickEventExit, v8);
  return (unsigned int)v8;
}
