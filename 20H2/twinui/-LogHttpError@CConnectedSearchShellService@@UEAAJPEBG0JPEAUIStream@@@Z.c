/*
 * XREFs of ?LogHttpError@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z @ 0x18018E8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013060 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006AC88 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B2C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180092900 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180092900.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180117FA4 (McGenEventWrite_EventWriteTransfer.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180118004 (McTemplateU0q_EventWriteTransfer.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1801644FC (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1801644FC.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_78d7c14e4434c261fdd2046853500839___ @ 0x180185EDC (Windows--Internal--ComTaskPool--QueueTask__lambda_78d7c14e4434c261fdd2046853500839___.c)
 *     _lambda_78d7c14e4434c261fdd2046853500839_::_lambda_78d7c14e4434c261fdd2046853500839__0 @ 0x18018742C (_lambda_78d7c14e4434c261fdd2046853500839_--_lambda_78d7c14e4434c261fdd2046853500839__0.c)
 *     _lambda_78d7c14e4434c261fdd2046853500839_::__lambda_78d7c14e4434c261fdd2046853500839_ @ 0x180188434 (_lambda_78d7c14e4434c261fdd2046853500839_--__lambda_78d7c14e4434c261fdd2046853500839_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x18019417C (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_FindMatchingActiveImpression@CConnectedSearchShellService@@AEAAJPEBGPEAPEAVCImpressionData@@@Z @ 0x180194438 (-_FindMatchingActiveImpression@CConnectedSearchShellService@@AEAAJPEBGPEAPEAVCImpressionData@@@Z.c)
 *     ?GetErrorTracingData@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801ABEC4 (-GetErrorTracingData@CImpressionData@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogHttpError(
        CConnectedSearchShellService *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        struct IStream *a5)
{
  int v8; // edi
  volatile int *v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  volatile int *v13; // rdx
  bool v15; // [rsp+40h] [rbp-C0h] BYREF
  struct IStream *v16; // [rsp+48h] [rbp-B8h] BYREF
  CImpressionData *v17; // [rsp+50h] [rbp-B0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-A8h] BYREF
  int v19; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v20; // [rsp+68h] [rbp-98h] BYREF
  __int64 v21; // [rsp+70h] [rbp-90h]
  __int64 v22; // [rsp+78h] [rbp-88h]
  char v23; // [rsp+80h] [rbp-80h]
  __int64 v24[3]; // [rsp+88h] [rbp-78h] BYREF
  char v25; // [rsp+A0h] [rbp-60h]
  __int64 v26[3]; // [rsp+A8h] [rbp-58h] BYREF
  char v27; // [rsp+C0h] [rbp-40h]
  __int64 v28[16]; // [rsp+C8h] [rbp-38h] BYREF
  int v29[4]; // [rsp+148h] [rbp+48h] BYREF

  v19 = a4;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogHttpErrorEventEnter,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v29);
  v8 = CConnectedSearchShellService::_EnsureLoggerInitialized(
         (CConnectedSearchShellService *)((char *)this - 104),
         &v15);
  if ( v8 >= 0 && !v15 )
  {
    memset(v26, 0, sizeof(v26));
    v27 = 0;
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v26,
           (__int64)a3,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v8 >= 0 )
    {
      memset(v24, 0, sizeof(v24));
      v25 = 0;
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)v24,
             (__int64)a2,
             0xFFFFFFFFFFFFFFFFuLL);
      if ( v8 >= 0 )
      {
        v20 = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        v23 = 0;
        v17 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
        if ( (int)CConnectedSearchShellService::_FindMatchingActiveImpression(
                    (CConnectedSearchShellService *)((char *)this - 104),
                    a2,
                    &v17) >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
          v21 = -1LL;
          v22 = -1LL;
          CImpressionData::GetErrorTracingData(v17, &v20);
        }
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v16 = a5;
        SystemTimeAsFileTime = (_FILETIME)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v16);
        *(_QWORD *)v29 = (char *)this - 104;
        if ( this != (CConnectedSearchShellService *)104 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef(
            (__int64)this - 104,
            v9);
        v10 = lambda_78d7c14e4434c261fdd2046853500839_::_lambda_78d7c14e4434c261fdd2046853500839__0(
                (__int64)v28,
                v29,
                v24,
                (__int64 *)&SystemTimeAsFileTime,
                v26,
                &v16,
                (__int64 *)&v20,
                &v19);
        v8 = Windows::Internal::ComTaskPool::QueueTask__lambda_78d7c14e4434c261fdd2046853500839___(
               v12,
               v11,
               *((_DWORD *)this + 42),
               v10);
        lambda_78d7c14e4434c261fdd2046853500839_::__lambda_78d7c14e4434c261fdd2046853500839_(v28);
        if ( this != (CConnectedSearchShellService *)104 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(
            (__int64)this - 104,
            v13);
        if ( a5 )
          ((void (__fastcall *)(struct IStream *))a5->Release)(a5);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v26);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogHttpErrorEventExit,
      (unsigned int)v8);
  return (unsigned int)v8;
}
