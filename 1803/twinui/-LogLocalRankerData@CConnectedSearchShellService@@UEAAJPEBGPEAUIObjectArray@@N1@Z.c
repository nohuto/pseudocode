/*
 * XREFs of ?LogLocalRankerData@CConnectedSearchShellService@@UEAAJPEBGPEAUIObjectArray@@N1@Z @ 0x18013D510
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180133340 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180133340.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_08dcb6601af1a7513701b4ad78028994___ @ 0x1801348F8 (Windows--Internal--ComTaskPool--QueueTask__lambda_08dcb6601af1a7513701b4ad78028994___.c)
 *     _lambda_08dcb6601af1a7513701b4ad78028994_::_lambda_08dcb6601af1a7513701b4ad78028994_ @ 0x1801359E0 (_lambda_08dcb6601af1a7513701b4ad78028994_--_lambda_08dcb6601af1a7513701b4ad78028994_.c)
 *     _lambda_08dcb6601af1a7513701b4ad78028994_::__lambda_08dcb6601af1a7513701b4ad78028994_ @ 0x1801375B0 (_lambda_08dcb6601af1a7513701b4ad78028994_--__lambda_08dcb6601af1a7513701b4ad78028994_.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18013BE5C (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiv.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801420D0 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogLocalRankerData(
        CConnectedSearchShellService *this,
        const unsigned __int16 *a2,
        struct IObjectArray *a3,
        double a4,
        struct IObjectArray *a5)
{
  char *v5; // rbx
  int v9; // edi
  __int64 v10; // r9
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  volatile int *v14; // rdx
  struct IObjectArray *v16; // [rsp+40h] [rbp-51h] BYREF
  unsigned __int64 v17; // [rsp+48h] [rbp-49h] BYREF
  char *v18; // [rsp+50h] [rbp-41h] BYREF
  __int64 v19[3]; // [rsp+58h] [rbp-39h] BYREF
  char v20; // [rsp+70h] [rbp-21h]
  __int64 v21[13]; // [rsp+78h] [rbp-19h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+F0h] [rbp+5Fh] BYREF
  double v23; // [rsp+108h] [rbp+77h] BYREF

  v23 = a4;
  v5 = (char *)this - 104;
  v9 = CConnectedSearchShellService::_EnsureLoggerInitialized(
         (CConnectedSearchShellService *)((char *)this - 104),
         (bool *)&SystemTimeAsFileTime);
  if ( v9 >= 0 && !LOBYTE(SystemTimeAsFileTime.dwLowDateTime) )
  {
    memset(v19, 0, sizeof(v19));
    v20 = 0;
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v19,
           (__int64)a2,
           0xFFFFFFFFFFFFFFFFuLL,
           v10);
    if ( v9 >= 0 )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v16 = (struct IObjectArray *)SystemTimeAsFileTime;
      v18 = v5;
      v17 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
      if ( v5 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef(
          (__int64)v5,
          (volatile int *)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL));
      v16 = a3;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v16);
      SystemTimeAsFileTime = (_FILETIME)a5;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&SystemTimeAsFileTime);
      v11 = lambda_08dcb6601af1a7513701b4ad78028994_::_lambda_08dcb6601af1a7513701b4ad78028994_(
              (__int64)v21,
              (__int64 *)&v18,
              v19,
              (__int64 *)&v17,
              &v16,
              &v23,
              &SystemTimeAsFileTime);
      v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_08dcb6601af1a7513701b4ad78028994___(
             v13,
             v12,
             *((_DWORD *)this + 42),
             v11);
      lambda_08dcb6601af1a7513701b4ad78028994_::__lambda_08dcb6601af1a7513701b4ad78028994_(v21);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&SystemTimeAsFileTime);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      if ( v5 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(
          (__int64)v5,
          v14);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
  }
  return (unsigned int)v9;
}
