/*
 * XREFs of ?LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z @ 0x1801AF020
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003365C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180082C80 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180082C80.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1801813F4 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1801813F4.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_26e9ee9ec44d4ff42a7e8396690cb2cb___ @ 0x1801A4A58 (Windows--Internal--ComTaskPool--QueueTask__lambda_26e9ee9ec44d4ff42a7e8396690cb2cb___.c)
 *     _lambda_a3f689a289e3b6ade74475f61531aefa_::_lambda_a3f689a289e3b6ade74475f61531aefa__0 @ 0x1801A61A0 (_lambda_a3f689a289e3b6ade74475f61531aefa_--_lambda_a3f689a289e3b6ade74475f61531aefa__0.c)
 *     _lambda_a3f689a289e3b6ade74475f61531aefa_::__lambda_a3f689a289e3b6ade74475f61531aefa_ @ 0x1801A7378 (_lambda_a3f689a289e3b6ade74475f61531aefa_--__lambda_a3f689a289e3b6ade74475f61531aefa_.c)
 *     ?GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801ABAE0 (-GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801B2218 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_GetCurrentViewMode@CConnectedSearchShellService@@AEAA?AW4VIEWMODE@@XZ @ 0x1801B2694 (-_GetCurrentViewMode@CConnectedSearchShellService@@AEAA-AW4VIEWMODE@@XZ.c)
 *     ?GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@@Z @ 0x1801C595C (-GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogSuggestionContextMenuClick(
        CConnectedSearchShellService *this,
        const unsigned __int16 *a2,
        struct IItem *a3,
        const unsigned __int16 *a4)
{
  char *v4; // rbx
  int UILanguage; // edi
  volatile int *v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  volatile int *v14; // rdx
  enum LoggerHelpers::SuggestionType *v16; // [rsp+28h] [rbp-E0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp-C0h] BYREF
  _FILETIME v18; // [rsp+50h] [rbp-B8h] BYREF
  LoggerHelpers *v19; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+60h] [rbp-A8h]
  __int64 v21; // [rsp+68h] [rbp-A0h]
  __int64 v22; // [rsp+70h] [rbp-98h] BYREF
  __int64 v23; // [rsp+78h] [rbp-90h]
  __int64 v24; // [rsp+80h] [rbp-88h]
  char v25; // [rsp+88h] [rbp-80h]
  __int64 v26[3]; // [rsp+90h] [rbp-78h] BYREF
  char v27; // [rsp+A8h] [rbp-60h]
  __int64 v28[3]; // [rsp+B0h] [rbp-58h] BYREF
  char v29; // [rsp+C8h] [rbp-40h]
  __int64 v30[15]; // [rsp+D0h] [rbp-38h] BYREF
  int CurrentViewMode; // [rsp+178h] [rbp+70h] BYREF

  v4 = (char *)this - 104;
  UILanguage = CConnectedSearchShellService::_EnsureLoggerInitialized(
                 (CConnectedSearchShellService *)((char *)this - 104),
                 (bool *)&CurrentViewMode);
  if ( UILanguage >= 0 && !(_BYTE)CurrentViewMode )
  {
    memset(v28, 0, sizeof(v28));
    v29 = 0;
    UILanguage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)v28,
                   (__int64)a2,
                   0xFFFFFFFFFFFFFFFFuLL);
    if ( UILanguage >= 0 )
    {
      memset(v26, 0, sizeof(v26));
      v27 = 0;
      UILanguage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (__int64)v26,
                     (__int64)a4,
                     0xFFFFFFFFFFFFFFFFuLL);
      if ( UILanguage >= 0 )
      {
        v19 = 0LL;
        v20 = 0LL;
        v21 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
        v20 = -1LL;
        v21 = -1LL;
        UILanguage = CConnectedSearchShellService::GetUILanguage(
                       (CConnectedSearchShellService *)((char *)this + 16),
                       (unsigned __int16 **)&v19);
        if ( UILanguage >= 0 )
        {
          v22 = 0LL;
          v23 = 0LL;
          v24 = 0LL;
          v25 = 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
          v23 = -1LL;
          v24 = -1LL;
          UILanguage = LoggerHelpers::GetTelemetryIdFromSuggestionItem(
                         v19,
                         (const unsigned __int16 *)a3,
                         (struct IItem *)&v22,
                         0LL,
                         v16);
          if ( UILanguage >= 0 )
          {
            CurrentViewMode = CConnectedSearchShellService::_GetCurrentViewMode(v4);
            GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
            v18 = SystemTimeAsFileTime;
            SystemTimeAsFileTime = (_FILETIME)v4;
            v10 = (volatile int *)(*(unsigned __int64 *)&v18 / 0x2710 - 11644473600000LL);
            v18 = (_FILETIME)v10;
            if ( v4 )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef(
                (__int64)v4,
                v10);
            v11 = lambda_a3f689a289e3b6ade74475f61531aefa_::_lambda_a3f689a289e3b6ade74475f61531aefa__0(
                    (__int64)v30,
                    (volatile int *)&SystemTimeAsFileTime,
                    v28,
                    &v22,
                    &v18,
                    v26,
                    &CurrentViewMode);
            UILanguage = Windows::Internal::ComTaskPool::QueueTask__lambda_26e9ee9ec44d4ff42a7e8396690cb2cb___(
                           v13,
                           v12,
                           *((_DWORD *)this + 42),
                           v11);
            lambda_a3f689a289e3b6ade74475f61531aefa_::__lambda_a3f689a289e3b6ade74475f61531aefa_(v30);
            if ( v4 )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(
                (__int64)v4,
                v14);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v26);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
  }
  return (unsigned int)UILanguage;
}
