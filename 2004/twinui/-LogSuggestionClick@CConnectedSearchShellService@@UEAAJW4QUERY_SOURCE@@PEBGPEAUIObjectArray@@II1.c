/*
 * XREFs of ?LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1PEAPEAG@Z @ 0x18018E200
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180012DE0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180043F54 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18006A360 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F6C4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180087988 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800922E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_1800922E0.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180115844 (McGenEventWrite_EventWriteTransfer.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x1801158A4 (McTemplateU0q_EventWriteTransfer.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180161F3C (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180161F3C.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3040eb3b8ee709fea61b0137e37f48ff___ @ 0x180183424 (Windows--Internal--ComTaskPool--QueueTask__lambda_3040eb3b8ee709fea61b0137e37f48ff___.c)
 *     _lambda_3040eb3b8ee709fea61b0137e37f48ff_::_lambda_3040eb3b8ee709fea61b0137e37f48ff__0 @ 0x180184AF4 (_lambda_3040eb3b8ee709fea61b0137e37f48ff_--_lambda_3040eb3b8ee709fea61b0137e37f48ff__0.c)
 *     _lambda_3040eb3b8ee709fea61b0137e37f48ff_::__lambda_3040eb3b8ee709fea61b0137e37f48ff_ @ 0x180185DB0 (_lambda_3040eb3b8ee709fea61b0137e37f48ff_--__lambda_3040eb3b8ee709fea61b0137e37f48ff_.c)
 *     ?GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18018AD90 (-GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x180191BCC (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     McTemplateU0qzqqz_EventWriteTransfer @ 0x180192D9C (McTemplateU0qzqqz_EventWriteTransfer.c)
 *     ?SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG@Z @ 0x1801A4F40 (-SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG.c)
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x1801A6604 (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogSuggestionClick(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        __int64 a7,
        const WCHAR **a8)
{
  const WCHAR **v10; // r14
  int UILanguage; // edi
  unsigned int v13; // r13d
  int v14; // eax
  unsigned __int8 v15; // si
  enum LoggerHelpers::SuggestionType *v16; // r9
  int v17; // ecx
  char v18; // bl
  int v19; // eax
  int v20; // ecx
  const WCHAR *v21; // rax
  volatile int *v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  volatile int *v26; // rdx
  bool v28; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v29; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+50h] [rbp-B0h] BYREF
  RTL_SRWLOCK *v31; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v32; // [rsp+60h] [rbp-A0h]
  LoggerHelpers *v33; // [rsp+68h] [rbp-98h] BYREF
  __int64 v34; // [rsp+70h] [rbp-90h]
  __int64 v35; // [rsp+78h] [rbp-88h]
  char v36; // [rsp+80h] [rbp-80h]
  __int64 v37[3]; // [rsp+88h] [rbp-78h] BYREF
  char v38; // [rsp+A0h] [rbp-60h]
  __int64 v39[3]; // [rsp+A8h] [rbp-58h] BYREF
  char v40; // [rsp+C0h] [rbp-40h]
  __int64 v41[15]; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int16 *v42[2]; // [rsp+140h] [rbp+40h] BYREF

  v10 = a8;
  v30 = a7;
  v32 = a4;
  LODWORD(v29) = a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogSuggestionEventEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v42);
  *v10 = 0LL;
  UILanguage = CConnectedSearchShellService::_EnsureLoggerInitialized((CConnectedSearchShellService *)(a1 - 104), &v28);
  if ( UILanguage >= 0 && !v28 )
  {
    v42[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v42);
    v13 = a5;
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, unsigned __int16 **))(*(_QWORD *)a4 + 32LL))(
            a4,
            a5,
            &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
            v42);
    v15 = 0;
    UILanguage = v14;
    if ( v14 >= 0 )
    {
      v33 = 0LL;
      v34 = 0LL;
      v35 = 0LL;
      v36 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
      v34 = -1LL;
      v35 = -1LL;
      UILanguage = CConnectedSearchShellService::GetUILanguage(
                     (CConnectedSearchShellService *)(a1 + 16),
                     (unsigned __int16 **)&v33);
      if ( UILanguage >= 0 )
      {
        UILanguage = LoggerHelpers::GetTypeFromSuggestionItem(v33, v42[0], (struct IItem *)&v31, v16);
        if ( UILanguage >= 0 && (unsigned int)v31 <= 0xB )
        {
          v17 = 2305;
          v15 = _bittest(&v17, (unsigned int)v31);
        }
        if ( UILanguage >= 0 )
        {
          if ( v15 )
          {
            AcquireSRWLockExclusive((PSRWLOCK)(a1 + 224));
            v31 = (RTL_SRWLOCK *)(a1 + 224);
            *(_BYTE *)(a1 + 328) = 1;
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v31);
            v18 = a6;
            v19 = QueryStringSerializer::SerializeSuggestion(v33, (unsigned int)v29, a3, v32, v13, a6, v30, v10);
            UILanguage = v19;
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
            {
              if ( v19 < 0 )
                v21 = &pszDefault;
              else
                v21 = *v10;
              McTemplateU0qzqqz_EventWriteTransfer(
                v20,
                (unsigned int)&ConnectedSearch_LogSuggestionEventProcessingComplete,
                UILanguage,
                a3,
                v13,
                v18,
                (__int64)v21);
            }
          }
          else
          {
            memset(v39, 0, sizeof(v39));
            v40 = 0;
            UILanguage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (__int64)v39,
                           a3,
                           0xFFFFFFFFFFFFFFFFuLL);
            if ( UILanguage >= 0 )
            {
              memset(v37, 0, sizeof(v37));
              v38 = 0;
              UILanguage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                             (__int64)v37,
                             v30,
                             0xFFFFFFFFFFFFFFFFuLL);
              if ( UILanguage >= 0 )
              {
                v30 = a1 - 104;
                if ( a1 != 104 )
                  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef(
                    a1 - 104,
                    v22);
                v29 = v32;
                Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v29);
                v23 = lambda_3040eb3b8ee709fea61b0137e37f48ff_::_lambda_3040eb3b8ee709fea61b0137e37f48ff__0(
                        (__int64)v41,
                        (volatile int *)&v30,
                        (__int64 *)&v33,
                        &v29,
                        v39,
                        &a5,
                        &a6,
                        v37);
                UILanguage = Windows::Internal::ComTaskPool::QueueTask__lambda_3040eb3b8ee709fea61b0137e37f48ff___(
                               v25,
                               v24,
                               *(_DWORD *)(a1 + 172),
                               v23);
                lambda_3040eb3b8ee709fea61b0137e37f48ff_::__lambda_3040eb3b8ee709fea61b0137e37f48ff_(v41);
                Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v29);
                if ( a1 != 104 )
                  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(
                    a1 - 104,
                    v26);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v37);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v39);
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v42);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogSuggestionEventExit,
      (unsigned int)UILanguage);
  return (unsigned int)UILanguage;
}
