/*
 * XREFs of ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x1801B2780
 * Callers:
 *     ?LogPerfImagesComplete@CConnectedSearchShellService@@UEAAJXZ @ 0x1801AD8C0 (-LogPerfImagesComplete@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ @ 0x1801ADD10 (-LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z @ 0x1801ADE50 (-LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z.c)
 *     ?_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z @ 0x1801B2AD4 (-_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x180008AC4 (McTemplateU0z.c)
 *     McTemplateU0q @ 0x180022E40 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FAB8 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078BA0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180082C80 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180082C80.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1801813F4 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1801813F4.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a947ac835df95bf8f8391d6d7cee2a26___ @ 0x1801A5200 (Windows--Internal--ComTaskPool--QueueTask__lambda_a947ac835df95bf8f8391d6d7cee2a26___.c)
 *     _lambda_a947ac835df95bf8f8391d6d7cee2a26_::_lambda_a947ac835df95bf8f8391d6d7cee2a26__0 @ 0x1801A69CC (_lambda_a947ac835df95bf8f8391d6d7cee2a26_--_lambda_a947ac835df95bf8f8391d6d7cee2a26__0.c)
 *     _lambda_b4d07b4bb3e35fdd2824ae1927c7a410_::__lambda_b4d07b4bb3e35fdd2824ae1927c7a410_ @ 0x1801A71A8 (_lambda_b4d07b4bb3e35fdd2824ae1927c7a410_--__lambda_b4d07b4bb3e35fdd2824ae1927c7a410_.c)
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B20B4 (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801B2218 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x1801B260C (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?IsDownloadingTemplates@CTemplateDownloader@@QEAA_NXZ @ 0x1801BA130 (-IsDownloadingTemplates@CTemplateDownloader@@QEAA_NXZ.c)
 *     ?SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z @ 0x1801C75B4 (-SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801C90A4 (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?GetPerfDataAndMarkLogged@CImpressionData@@QEAAJ_N0AEAUSRV_PERF_TIMESTAMPS@@PEA_N22PEAPEAG@Z @ 0x1801C91A4 (-GetPerfDataAndMarkLogged@CImpressionData@@QEAAJ_N0AEAUSRV_PERF_TIMESTAMPS@@PEA_N22PEAPEAG@Z.c)
 *     ?GetScope@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801C94A0 (-GetScope@CImpressionData@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::_LogPerfPing(CConnectedSearchShellService *this, bool a2, bool *a3)
{
  int ActiveSRVImpressionData; // esi
  struct CImpressionData *v7; // rbx
  char v8; // di
  unsigned __int16 *v9; // r8
  bool v10; // di
  volatile int *v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  volatile int *v15; // rdx
  bool v17; // [rsp+50h] [rbp-B0h] BYREF
  bool v18; // [rsp+51h] [rbp-AFh] BYREF
  bool v19[6]; // [rsp+52h] [rbp-AEh] BYREF
  bool v20[8]; // [rsp+58h] [rbp-A8h] BYREF
  struct CImpressionData *v21; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v22; // [rsp+68h] [rbp-98h] BYREF
  __int64 v23; // [rsp+70h] [rbp-90h]
  __int64 v24; // [rsp+78h] [rbp-88h]
  char v25; // [rsp+80h] [rbp-80h]
  RTL_SRWLOCK *v26; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int16 *v27; // [rsp+90h] [rbp-70h] BYREF
  __int64 v28; // [rsp+98h] [rbp-68h]
  __int64 v29; // [rsp+A0h] [rbp-60h]
  char v30; // [rsp+A8h] [rbp-58h]
  _BYTE v31[112]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v32[24]; // [rsp+120h] [rbp+20h] BYREF

  v20[0] = a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogPerfPingEventEnter,
      (__int64)a3);
  *a3 = 0;
  ActiveSRVImpressionData = CConnectedSearchShellService::_EnsureLoggerInitialized(this, &v17);
  if ( ActiveSRVImpressionData >= 0 && !v17 )
  {
    v21 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(this, &v21);
    if ( ActiveSRVImpressionData < 0 )
    {
      if ( !a2 && (Microsoft_Windows_Immersive_ShellEnableBits & 0x200000) != 0 )
        McTemplateU0z(
          (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
          (__int64)&ConnectedSearch_NoImpressionGuidForInstrumentation,
          L"LogPerfPing (Complete)");
    }
    else
    {
      v7 = v21;
      Microsoft::WRL::Wrappers::SRWLock::LockShared(&v26, (RTL_SRWLOCK *)v21 + 2);
      v8 = *((_BYTE *)v7 + 161);
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v26);
      *a3 = v8;
      if ( !v8 )
      {
        if ( !a2 )
        {
          v22 = 0LL;
          v23 = 0LL;
          v24 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
          v23 = -1LL;
          v24 = -1LL;
          CImpressionData::GetScope(v7, &v22);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
          {
            v9 = (unsigned __int16 *)&pszDefault;
            if ( v22 )
              v9 = v22;
            McTemplateU0z(
              (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
              (__int64)&Perftrack_ConnectedSearch_PageLoadComplete_Stop,
              v9);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
        }
        if ( (int)CConnectedSearchShellService::_EnsureDownloaderInitialized(this) < 0
          || (v10 = 1, !CTemplateDownloader::IsDownloadingTemplates(*((CTemplateDownloader **)this + 88))) )
        {
          v10 = 0;
        }
        memset_0(v31, 0, 0x68uLL);
        v27 = 0LL;
        v28 = 0LL;
        v29 = 0LL;
        v30 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
        v28 = -1LL;
        v29 = -1LL;
        ActiveSRVImpressionData = CImpressionData::GetPerfDataAndMarkLogged(
                                    v7,
                                    a2,
                                    v10,
                                    (struct SRV_PERF_TIMESTAMPS *)v31,
                                    v19,
                                    &v18,
                                    &v17,
                                    &v27);
        if ( ActiveSRVImpressionData >= 0 )
        {
          v22 = 0LL;
          v23 = 0LL;
          v24 = 0LL;
          v25 = 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
          v23 = -1LL;
          v24 = -1LL;
          ActiveSRVImpressionData = CImpressionData::GetImpressionGuid(v7, &v22);
          if ( ActiveSRVImpressionData >= 0 && !*a3 )
          {
            v26 = (RTL_SRWLOCK *)this;
            if ( this )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef(
                (__int64)this,
                v11);
            v12 = lambda_a947ac835df95bf8f8391d6d7cee2a26_::_lambda_a947ac835df95bf8f8391d6d7cee2a26__0(
                    (__int64)v32,
                    (volatile int *)&v26,
                    (__int64 *)&v22,
                    (__int64 *)&v27,
                    v20,
                    v19,
                    &v18,
                    &v17,
                    (__int64)v31);
            ActiveSRVImpressionData = Windows::Internal::ComTaskPool::QueueTask__lambda_a947ac835df95bf8f8391d6d7cee2a26___(
                                        v14,
                                        v13,
                                        *((_DWORD *)this + 68),
                                        v12);
            lambda_b4d07b4bb3e35fdd2824ae1927c7a410_::__lambda_b4d07b4bb3e35fdd2824ae1927c7a410_(v32);
            if ( this )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(
                (__int64)this,
                v15);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
      }
    }
    if ( ActiveSRVImpressionData >= 0 )
      ActiveSRVImpressionData = CUploadQueueManager::SetBatchingMode(*((CUploadQueueManager **)this + 62), 0);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogPerfPingEventExit,
      (unsigned int)ActiveSRVImpressionData);
  return (unsigned int)ActiveSRVImpressionData;
}
