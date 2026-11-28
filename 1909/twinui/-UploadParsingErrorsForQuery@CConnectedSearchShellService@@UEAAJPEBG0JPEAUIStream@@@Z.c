/*
 * XREFs of ?UploadParsingErrorsForQuery@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z @ 0x1801B1510
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     McTemplateU0q @ 0x180022E40 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003365C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180082C80 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180082C80.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1801813F4 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1801813F4.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_264860971b8c8a889ab2dd090826815a___ @ 0x1801A49A8 (Windows--Internal--ComTaskPool--QueueTask__lambda_264860971b8c8a889ab2dd090826815a___.c)
 *     _lambda_264860971b8c8a889ab2dd090826815a_::_lambda_264860971b8c8a889ab2dd090826815a__0 @ 0x1801A5FF0 (_lambda_264860971b8c8a889ab2dd090826815a_--_lambda_264860971b8c8a889ab2dd090826815a__0.c)
 *     _lambda_264860971b8c8a889ab2dd090826815a_::__lambda_264860971b8c8a889ab2dd090826815a_ @ 0x1801A7310 (_lambda_264860971b8c8a889ab2dd090826815a_--__lambda_264860971b8c8a889ab2dd090826815a_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801B2218 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_FindMatchingActiveImpression@CConnectedSearchShellService@@AEAAJPEBGPEAPEAVCImpressionData@@@Z @ 0x1801B24BC (-_FindMatchingActiveImpression@CConnectedSearchShellService@@AEAAJPEBGPEAPEAVCImpressionData@@@Z.c)
 *     ?GetErrorTracingData@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801C8FA0 (-GetErrorTracingData@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?GetParsingErrors@CImpressionData@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801C9144 (-GetParsingErrors@CImpressionData@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::UploadParsingErrorsForQuery(
        CConnectedSearchShellService *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        struct IStream *a5)
{
  int MatchingActiveImpression; // edi
  struct IStream *v10; // rsi
  volatile int *v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  volatile int *v15; // rdx
  CImpressionData *v17; // [rsp+50h] [rbp-B0h] BYREF
  struct IStream *v18; // [rsp+58h] [rbp-A8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v20; // [rsp+68h] [rbp-98h] BYREF
  __int64 v21; // [rsp+70h] [rbp-90h]
  __int64 v22; // [rsp+78h] [rbp-88h]
  char v23; // [rsp+80h] [rbp-80h]
  char *v24; // [rsp+88h] [rbp-78h] BYREF
  __int64 v25[3]; // [rsp+90h] [rbp-70h] BYREF
  char v26; // [rsp+A8h] [rbp-58h]
  __int64 v27[3]; // [rsp+B0h] [rbp-50h] BYREF
  char v28; // [rsp+C8h] [rbp-38h]
  __int64 v29[24]; // [rsp+D0h] [rbp-30h] BYREF
  struct Windows::Data::Json::IJsonArray *v30; // [rsp+1A0h] [rbp+A0h] BYREF
  int v31; // [rsp+1B8h] [rbp+B8h] BYREF

  v31 = a4;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogParsingErrorEventEnter,
      (__int64)a3);
  MatchingActiveImpression = CConnectedSearchShellService::_EnsureLoggerInitialized(
                               (CConnectedSearchShellService *)((char *)this - 104),
                               (bool *)&v30);
  if ( MatchingActiveImpression >= 0 && !(_BYTE)v30 )
  {
    memset(v27, 0, sizeof(v27));
    v28 = 0;
    MatchingActiveImpression = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                 (__int64)v27,
                                 (__int64)a2,
                                 0xFFFFFFFFFFFFFFFFuLL);
    if ( MatchingActiveImpression >= 0 )
    {
      v17 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      MatchingActiveImpression = CConnectedSearchShellService::_FindMatchingActiveImpression(
                                   (CConnectedSearchShellService *)((char *)this - 104),
                                   a2,
                                   &v17);
      if ( MatchingActiveImpression >= 0 )
      {
        v20 = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        v23 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
        v21 = -1LL;
        v22 = -1LL;
        MatchingActiveImpression = CImpressionData::GetErrorTracingData(v17, &v20);
        if ( MatchingActiveImpression >= 0 )
        {
          v30 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
          MatchingActiveImpression = CImpressionData::GetParsingErrors(v17, &v30);
          if ( MatchingActiveImpression >= 0 && (a4 < 0 || v30) )
          {
            GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
            v10 = a5;
            v18 = a5;
            SystemTimeAsFileTime = (_FILETIME)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v18);
            memset(v25, 0, sizeof(v25));
            v26 = 0;
            MatchingActiveImpression = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                         (__int64)v25,
                                         (__int64)a3,
                                         0xFFFFFFFFFFFFFFFFuLL);
            if ( MatchingActiveImpression >= 0 )
            {
              v24 = (char *)this - 104;
              if ( this != (CConnectedSearchShellService *)104 )
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef(
                  (__int64)this - 104,
                  v11);
              v12 = lambda_264860971b8c8a889ab2dd090826815a_::_lambda_264860971b8c8a889ab2dd090826815a__0(
                      (__int64)v29,
                      (volatile int *)&v24,
                      v27,
                      (__int64 *)&SystemTimeAsFileTime,
                      v25,
                      &v18,
                      (__int64 *)&v20,
                      &v31,
                      &v30);
              MatchingActiveImpression = Windows::Internal::ComTaskPool::QueueTask__lambda_264860971b8c8a889ab2dd090826815a___(
                                           v14,
                                           v13,
                                           *((_DWORD *)this + 42),
                                           v12);
              lambda_264860971b8c8a889ab2dd090826815a_::__lambda_264860971b8c8a889ab2dd090826815a_(v29);
              if ( this != (CConnectedSearchShellService *)104 )
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(
                  (__int64)this - 104,
                  v15);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
            if ( v10 )
              ((void (__fastcall *)(struct IStream *))v10->Release)(v10);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogParsingErrorEventExit,
      (unsigned int)MatchingActiveImpression);
  return (unsigned int)MatchingActiveImpression;
}
