/*
 * XREFs of ?UploadParsingErrorsForQuery@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z @ 0x180141450
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q @ 0x180014264 (McTemplateU0q.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180133340 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180133340.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_976aeeb1db44afb42db31cb3099738d2___ @ 0x180135198 (Windows--Internal--ComTaskPool--QueueTask__lambda_976aeeb1db44afb42db31cb3099738d2___.c)
 *     _lambda_976aeeb1db44afb42db31cb3099738d2_::_lambda_976aeeb1db44afb42db31cb3099738d2__0 @ 0x180136828 (_lambda_976aeeb1db44afb42db31cb3099738d2_--_lambda_976aeeb1db44afb42db31cb3099738d2__0.c)
 *     _lambda_976aeeb1db44afb42db31cb3099738d2_::__lambda_976aeeb1db44afb42db31cb3099738d2_ @ 0x180137788 (_lambda_976aeeb1db44afb42db31cb3099738d2_--__lambda_976aeeb1db44afb42db31cb3099738d2_.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18013BE5C (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiv.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801420D0 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_FindMatchingActiveImpression@CConnectedSearchShellService@@AEAAJPEBGPEAPEAVCImpressionData@@@Z @ 0x180142368 (-_FindMatchingActiveImpression@CConnectedSearchShellService@@AEAAJPEBGPEAPEAVCImpressionData@@@Z.c)
 *     ?GetErrorTracingData@CImpressionData@@QEAAJPEAPEAG@Z @ 0x180156CBC (-GetErrorTracingData@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?GetParsingErrors@CImpressionData@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180156E40 (-GetParsingErrors@CImpressionData@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::UploadParsingErrorsForQuery(
        CConnectedSearchShellService *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        struct IStream *a5)
{
  int MatchingActiveImpression; // edi
  __int64 v10; // r9
  __int64 v11; // r9
  volatile int *v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  volatile int *v16; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-B0h] BYREF
  CImpressionData *v19; // [rsp+58h] [rbp-A8h] BYREF
  _FILETIME v20; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v21; // [rsp+68h] [rbp-98h] BYREF
  __int64 v22; // [rsp+70h] [rbp-90h]
  __int64 v23; // [rsp+78h] [rbp-88h]
  char v24; // [rsp+80h] [rbp-80h]
  __int64 v25; // [rsp+88h] [rbp-78h] BYREF
  __int64 v26[3]; // [rsp+90h] [rbp-70h] BYREF
  char v27; // [rsp+A8h] [rbp-58h]
  __int64 v28[3]; // [rsp+B0h] [rbp-50h] BYREF
  char v29; // [rsp+C8h] [rbp-38h]
  __int64 v30[24]; // [rsp+D0h] [rbp-30h] BYREF
  struct Windows::Data::Json::IJsonArray *v31; // [rsp+1A0h] [rbp+A0h] BYREF
  int v32; // [rsp+1B8h] [rbp+B8h] BYREF

  v32 = a4;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogParsingErrorEventEnter);
  MatchingActiveImpression = CConnectedSearchShellService::_EnsureLoggerInitialized(
                               (CConnectedSearchShellService *)((char *)this - 104),
                               (bool *)&v31);
  if ( MatchingActiveImpression >= 0 && !(_BYTE)v31 )
  {
    memset(v28, 0, sizeof(v28));
    v29 = 0;
    MatchingActiveImpression = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                 v28,
                                 (__int64)a2,
                                 0xFFFFFFFFFFFFFFFFuLL,
                                 v10);
    if ( MatchingActiveImpression >= 0 )
    {
      v19 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      MatchingActiveImpression = CConnectedSearchShellService::_FindMatchingActiveImpression(
                                   (CConnectedSearchShellService *)((char *)this - 104),
                                   a2,
                                   &v19);
      if ( MatchingActiveImpression >= 0 )
      {
        v21 = 0LL;
        v22 = 0LL;
        v23 = 0LL;
        v24 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
        v22 = -1LL;
        v23 = -1LL;
        MatchingActiveImpression = CImpressionData::GetErrorTracingData(v19, &v21);
        if ( MatchingActiveImpression >= 0 )
        {
          v31 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
          MatchingActiveImpression = CImpressionData::GetParsingErrors(v19, &v31);
          if ( MatchingActiveImpression >= 0 && (a4 < 0 || v31) )
          {
            GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
            v20 = SystemTimeAsFileTime;
            SystemTimeAsFileTime = (_FILETIME)a5;
            v20 = (_FILETIME)(*(unsigned __int64 *)&v20 / 0x2710 - 11644473600000LL);
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&SystemTimeAsFileTime);
            memset(v26, 0, sizeof(v26));
            v27 = 0;
            MatchingActiveImpression = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                         v26,
                                         (__int64)a3,
                                         0xFFFFFFFFFFFFFFFFuLL,
                                         v11);
            if ( MatchingActiveImpression >= 0 )
            {
              v25 = (__int64)this - 104;
              if ( this != (CConnectedSearchShellService *)104 )
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef(
                  (__int64)this - 104,
                  v12);
              v13 = lambda_976aeeb1db44afb42db31cb3099738d2_::_lambda_976aeeb1db44afb42db31cb3099738d2__0(
                      (__int64)v30,
                      &v25,
                      v28,
                      (__int64 *)&v20,
                      v26,
                      &SystemTimeAsFileTime,
                      (__int64 *)&v21,
                      &v32,
                      &v31);
              MatchingActiveImpression = Windows::Internal::ComTaskPool::QueueTask__lambda_976aeeb1db44afb42db31cb3099738d2___(
                                           v15,
                                           v14,
                                           *((_DWORD *)this + 42),
                                           v13);
              lambda_976aeeb1db44afb42db31cb3099738d2_::__lambda_976aeeb1db44afb42db31cb3099738d2_(v30);
              if ( this != (CConnectedSearchShellService *)104 )
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(
                  (__int64)this - 104,
                  v16);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v26);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&SystemTimeAsFileTime);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogParsingErrorEventExit,
      MatchingActiveImpression);
  return (unsigned int)MatchingActiveImpression;
}
