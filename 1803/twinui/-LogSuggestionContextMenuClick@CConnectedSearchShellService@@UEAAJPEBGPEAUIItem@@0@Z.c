/*
 * XREFs of ?LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z @ 0x18013EF30
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180133340 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180133340.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_13d8ceb4b9eafa36a509c054cbdbf810___ @ 0x180134B08 (Windows--Internal--ComTaskPool--QueueTask__lambda_13d8ceb4b9eafa36a509c054cbdbf810___.c)
 *     _lambda_c9ce3e2dcc121b987b961aed7528f38a_::_lambda_c9ce3e2dcc121b987b961aed7528f38a__0 @ 0x180135C4C (_lambda_c9ce3e2dcc121b987b961aed7528f38a_--_lambda_c9ce3e2dcc121b987b961aed7528f38a__0.c)
 *     _lambda_c9ce3e2dcc121b987b961aed7528f38a_::__lambda_c9ce3e2dcc121b987b961aed7528f38a_ @ 0x1801378A0 (_lambda_c9ce3e2dcc121b987b961aed7528f38a_--__lambda_c9ce3e2dcc121b987b961aed7528f38a_.c)
 *     ?GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18013BC00 (-GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18013BE5C (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiv.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801420D0 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_GetCurrentViewMode@CConnectedSearchShellService@@AEAA?AW4VIEWMODE@@XZ @ 0x180142534 (-_GetCurrentViewMode@CConnectedSearchShellService@@AEAA-AW4VIEWMODE@@XZ.c)
 *     ?GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@@Z @ 0x180153888 (-GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogSuggestionContextMenuClick(
        CConnectedSearchShellService *this,
        const unsigned __int16 *a2,
        struct IItem *a3,
        const unsigned __int16 *a4)
{
  char *v4; // rbx
  int UILanguage; // edi
  __int64 v10; // r9
  __int64 v11; // r9
  volatile int *v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  volatile int *v16; // rdx
  enum LoggerHelpers::SuggestionType *v18; // [rsp+28h] [rbp-E0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp-C0h] BYREF
  _FILETIME v20; // [rsp+50h] [rbp-B8h] BYREF
  LoggerHelpers *v21; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+60h] [rbp-A8h]
  __int64 v23; // [rsp+68h] [rbp-A0h]
  __int64 v24; // [rsp+70h] [rbp-98h] BYREF
  __int64 v25; // [rsp+78h] [rbp-90h]
  __int64 v26; // [rsp+80h] [rbp-88h]
  char v27; // [rsp+88h] [rbp-80h]
  __int64 v28[3]; // [rsp+90h] [rbp-78h] BYREF
  char v29; // [rsp+A8h] [rbp-60h]
  __int64 v30[3]; // [rsp+B0h] [rbp-58h] BYREF
  char v31; // [rsp+C8h] [rbp-40h]
  __int64 v32[15]; // [rsp+D0h] [rbp-38h] BYREF
  int CurrentViewMode; // [rsp+178h] [rbp+70h] BYREF

  v4 = (char *)this - 104;
  UILanguage = CConnectedSearchShellService::_EnsureLoggerInitialized(
                 (CConnectedSearchShellService *)((char *)this - 104),
                 (bool *)&CurrentViewMode);
  if ( UILanguage >= 0 && !(_BYTE)CurrentViewMode )
  {
    memset(v30, 0, sizeof(v30));
    v31 = 0;
    UILanguage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   v30,
                   (__int64)a2,
                   0xFFFFFFFFFFFFFFFFuLL,
                   v10);
    if ( UILanguage >= 0 )
    {
      memset(v28, 0, sizeof(v28));
      v29 = 0;
      UILanguage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     v28,
                     (__int64)a4,
                     0xFFFFFFFFFFFFFFFFuLL,
                     v11);
      if ( UILanguage >= 0 )
      {
        v21 = 0LL;
        v22 = 0LL;
        v23 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
        v22 = -1LL;
        v23 = -1LL;
        UILanguage = CConnectedSearchShellService::GetUILanguage(
                       (CConnectedSearchShellService *)((char *)this + 16),
                       (unsigned __int16 **)&v21);
        if ( UILanguage >= 0 )
        {
          v24 = 0LL;
          v25 = 0LL;
          v26 = 0LL;
          v27 = 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
          v25 = -1LL;
          v26 = -1LL;
          UILanguage = LoggerHelpers::GetTelemetryIdFromSuggestionItem(
                         v21,
                         (const unsigned __int16 *)a3,
                         (struct IItem *)&v24,
                         0LL,
                         v18);
          if ( UILanguage >= 0 )
          {
            CurrentViewMode = CConnectedSearchShellService::_GetCurrentViewMode(v4);
            GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
            v20 = SystemTimeAsFileTime;
            SystemTimeAsFileTime = (_FILETIME)v4;
            v12 = (volatile int *)(*(unsigned __int64 *)&v20 / 0x2710 - 11644473600000LL);
            v20 = (_FILETIME)v12;
            if ( v4 )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef(
                (__int64)v4,
                v12);
            v13 = lambda_c9ce3e2dcc121b987b961aed7528f38a_::_lambda_c9ce3e2dcc121b987b961aed7528f38a__0(
                    (__int64)v32,
                    (__int64 *)&SystemTimeAsFileTime,
                    v30,
                    &v24,
                    &v20,
                    v28,
                    &CurrentViewMode);
            UILanguage = Windows::Internal::ComTaskPool::QueueTask__lambda_13d8ceb4b9eafa36a509c054cbdbf810___(
                           v15,
                           v14,
                           *((_DWORD *)this + 42),
                           v13);
            lambda_c9ce3e2dcc121b987b961aed7528f38a_::__lambda_c9ce3e2dcc121b987b961aed7528f38a_(v32);
            if ( v4 )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(
                (__int64)v4,
                v16);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v30);
  }
  return (unsigned int)UILanguage;
}
