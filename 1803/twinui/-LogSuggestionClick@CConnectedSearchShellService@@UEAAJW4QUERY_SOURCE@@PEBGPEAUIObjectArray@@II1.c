/*
 * XREFs of ?LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1PEAPEAG@Z @ 0x18013E9E0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q @ 0x180014264 (McTemplateU0q.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023C38 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180133340 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180133340.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_79e8d160c3b989b0313d8bc8ba4820dc___ @ 0x180134F88 (Windows--Internal--ComTaskPool--QueueTask__lambda_79e8d160c3b989b0313d8bc8ba4820dc___.c)
 *     _lambda_79e8d160c3b989b0313d8bc8ba4820dc_::_lambda_79e8d160c3b989b0313d8bc8ba4820dc__0 @ 0x1801365F4 (_lambda_79e8d160c3b989b0313d8bc8ba4820dc_--_lambda_79e8d160c3b989b0313d8bc8ba4820dc__0.c)
 *     _lambda_79e8d160c3b989b0313d8bc8ba4820dc_::__lambda_79e8d160c3b989b0313d8bc8ba4820dc_ @ 0x180137744 (_lambda_79e8d160c3b989b0313d8bc8ba4820dc_--__lambda_79e8d160c3b989b0313d8bc8ba4820dc_.c)
 *     ?GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18013BC00 (-GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18013BE5C (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiv.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801420D0 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     McTemplateU0qzqqz @ 0x18014306C (McTemplateU0qzqqz.c)
 *     ?SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG@Z @ 0x18015260C (-SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG.c)
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x180153CF4 (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 */

__int64 CConnectedSearchShellService::LogSuggestionClick(__int64 a1, unsigned int a2, __int64 a3, RTL_SRWLOCK *a4, ...)
{
  const char **v7; // r15
  int UILanguage; // edi
  int v9; // r13d
  int v10; // eax
  unsigned __int8 v11; // si
  enum LoggerHelpers::SuggestionType *v12; // r9
  __int64 v13; // r9
  int v14; // ecx
  char v15; // bl
  int v16; // eax
  int v17; // ecx
  const char *v18; // rax
  __int64 v19; // r9
  volatile int *v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  volatile int *v24; // rdx
  LoggerHelpers *v26; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+50h] [rbp-B8h]
  __int64 v28; // [rsp+58h] [rbp-B0h]
  __int64 v29; // [rsp+60h] [rbp-A8h]
  __int64 v30; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v31[3]; // [rsp+70h] [rbp-98h] BYREF
  char v32; // [rsp+88h] [rbp-80h]
  __int64 v33[3]; // [rsp+90h] [rbp-78h] BYREF
  char v34; // [rsp+A8h] [rbp-60h]
  __int64 v35[21]; // [rsp+B0h] [rbp-58h] BYREF
  unsigned __int16 *v36; // [rsp+168h] [rbp+60h] BYREF
  unsigned int v37; // [rsp+170h] [rbp+68h]
  RTL_SRWLOCK *v38; // [rsp+180h] [rbp+78h]
  __int64 v39; // [rsp+188h] [rbp+80h] BYREF
  va_list va; // [rsp+188h] [rbp+80h]
  __int64 v41; // [rsp+190h] [rbp+88h] BYREF
  va_list va1; // [rsp+190h] [rbp+88h]
  __int64 v43; // [rsp+198h] [rbp+90h]
  RTL_SRWLOCK *v44; // [rsp+1A0h] [rbp+98h] BYREF
  va_list va2; // [rsp+1A0h] [rbp+98h]
  va_list va3; // [rsp+1A8h] [rbp+A0h] BYREF

  va_start(va3, a4);
  va_start(va2, a4);
  va_start(va1, a4);
  va_start(va, a4);
  v39 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v41 = va_arg(va2, _QWORD);
  v43 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v44 = va_arg(va3, RTL_SRWLOCK *);
  v38 = a4;
  v37 = a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogSuggestionEventEnter);
  v7 = (const char **)v44;
  v44->Ptr = 0LL;
  UILanguage = CConnectedSearchShellService::_EnsureLoggerInitialized(
                 (CConnectedSearchShellService *)(a1 - 104),
                 (bool *)va2);
  if ( UILanguage >= 0 && !(_BYTE)v44 )
  {
    v36 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    v9 = v39;
    v10 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, _QWORD, GUID *, unsigned __int16 **))a4->Ptr + 4))(
            a4,
            (unsigned int)v39,
            &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
            &v36);
    v11 = 0;
    UILanguage = v10;
    if ( v10 >= 0 )
    {
      v26 = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      LOBYTE(v29) = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
      v27 = -1LL;
      v28 = -1LL;
      UILanguage = CConnectedSearchShellService::GetUILanguage(
                     (CConnectedSearchShellService *)(a1 + 16),
                     (unsigned __int16 **)&v26);
      if ( UILanguage >= 0 )
      {
        UILanguage = LoggerHelpers::GetTypeFromSuggestionItem(v26, v36, (struct IItem *)va2, v12);
        if ( UILanguage >= 0 && (unsigned int)v44 <= 0xB )
        {
          v14 = 2305;
          v11 = _bittest(&v14, (unsigned int)v44);
        }
        if ( UILanguage >= 0 )
        {
          if ( v11 )
          {
            Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK **)va2, (RTL_SRWLOCK *)(a1 + 224));
            *(_BYTE *)(a1 + 328) = 1;
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)va2);
            v15 = v41;
            v16 = QueryStringSerializer::SerializeSuggestion(v26, v37, a3, v38, v9, v41, v43, v7);
            UILanguage = v16;
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
            {
              if ( v16 < 0 )
                v18 = &word_180453F83[1];
              else
                v18 = *v7;
              McTemplateU0qzqqz(
                v17,
                (unsigned int)&ConnectedSearch_LogSuggestionEventProcessingComplete,
                UILanguage,
                a3,
                v9,
                v15,
                (__int64)v18);
            }
          }
          else
          {
            memset(v33, 0, sizeof(v33));
            v34 = 0;
            UILanguage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           v33,
                           a3,
                           0xFFFFFFFFFFFFFFFFuLL,
                           v13);
            if ( UILanguage >= 0 )
            {
              memset(v31, 0, sizeof(v31));
              v32 = 0;
              UILanguage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                             v31,
                             v43,
                             0xFFFFFFFFFFFFFFFFuLL,
                             v19);
              if ( UILanguage >= 0 )
              {
                v30 = a1 - 104;
                if ( a1 != 104 )
                  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef(
                    a1 - 104,
                    v20);
                v44 = v38;
                Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)va2);
                v21 = lambda_79e8d160c3b989b0313d8bc8ba4820dc_::_lambda_79e8d160c3b989b0313d8bc8ba4820dc__0(
                        (__int64)v35,
                        &v30,
                        (__int64 *)&v26,
                        (RTL_SRWLOCK **)va2,
                        v33,
                        (__int64 *)va,
                        (__int64 *)va1,
                        v31);
                UILanguage = Windows::Internal::ComTaskPool::QueueTask__lambda_79e8d160c3b989b0313d8bc8ba4820dc___(
                               v23,
                               v22,
                               *(_DWORD *)(a1 + 172),
                               v21);
                lambda_79e8d160c3b989b0313d8bc8ba4820dc_::__lambda_79e8d160c3b989b0313d8bc8ba4820dc_(v35);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va2);
                if ( a1 != 104 )
                  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(
                    a1 - 104,
                    v24);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v31);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogSuggestionEventExit,
      UILanguage);
  return (unsigned int)UILanguage;
}
