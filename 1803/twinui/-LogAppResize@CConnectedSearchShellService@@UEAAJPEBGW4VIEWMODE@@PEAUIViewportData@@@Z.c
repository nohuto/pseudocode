/*
 * XREFs of ?LogAppResize@CConnectedSearchShellService@@UEAAJPEBGW4VIEWMODE@@PEAUIViewportData@@@Z @ 0x18013C470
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
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e55a73cc635e11b883b512fa5d19e4b0___ @ 0x180135674 (Windows--Internal--ComTaskPool--QueueTask__lambda_e55a73cc635e11b883b512fa5d19e4b0___.c)
 *     _lambda_e55a73cc635e11b883b512fa5d19e4b0_::_lambda_e55a73cc635e11b883b512fa5d19e4b0_ @ 0x180136DB4 (_lambda_e55a73cc635e11b883b512fa5d19e4b0_--_lambda_e55a73cc635e11b883b512fa5d19e4b0_.c)
 *     _lambda_e55a73cc635e11b883b512fa5d19e4b0_::__lambda_e55a73cc635e11b883b512fa5d19e4b0_ @ 0x180137910 (_lambda_e55a73cc635e11b883b512fa5d19e4b0_--__lambda_e55a73cc635e11b883b512fa5d19e4b0_.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18013A70C (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18013BE5C (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiv.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801420D0 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x1801424B0 (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x180156DAC (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogAppResize(__int64 a1, const WCHAR *a2, int a3, RTL_SRWLOCK *a4)
{
  int v8; // esi
  __int64 v9; // r9
  bool v10; // r15
  int v11; // edi
  volatile int *v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  volatile int *v16; // rdx
  RTL_SRWLOCK *v18; // [rsp+30h] [rbp-69h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-61h] BYREF
  unsigned __int16 *v20; // [rsp+40h] [rbp-59h] BYREF
  __int64 v21; // [rsp+48h] [rbp-51h]
  __int64 v22; // [rsp+50h] [rbp-49h]
  __int64 v23; // [rsp+58h] [rbp-41h] BYREF
  __int64 v24[3]; // [rsp+60h] [rbp-39h] BYREF
  char v25; // [rsp+78h] [rbp-21h]
  __int64 v26[14]; // [rsp+80h] [rbp-19h] BYREF
  struct CImpressionData *v27; // [rsp+100h] [rbp+67h] BYREF
  int v28; // [rsp+110h] [rbp+77h] BYREF

  v28 = a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogAppResizeEventEnter);
  v8 = CConnectedSearchShellService::_EnsureLoggerInitialized((CConnectedSearchShellService *)(a1 - 104), (bool *)&v27);
  if ( v8 >= 0 && !(_BYTE)v27 )
  {
    memset(v24, 0, sizeof(v24));
    v25 = 0;
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v24,
           (__int64)a2,
           0xFFFFFFFFFFFFFFFFuLL,
           v9);
    if ( v8 >= 0 )
    {
      v27 = 0LL;
      v10 = 1;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      if ( (int)CConnectedSearchShellService::_GetActiveSRVImpressionData(
                  (CConnectedSearchShellService *)(a1 - 104),
                  &v27) < 0 )
        goto LABEL_11;
      v20 = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
      v21 = -1LL;
      v22 = -1LL;
      if ( (int)CImpressionData::GetImpressionGuid(v27, &v20) >= 0
        && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             (const WCHAR **)&v20,
             a2,
             -1) == 2 )
      {
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v18, (RTL_SRWLOCK *)(a1 + 376));
        *(_DWORD *)(a1 + 384) = a3;
        v11 = *(_DWORD *)(a1 + 388);
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v18);
        v10 = v11 == 1;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
      if ( v10 )
      {
LABEL_11:
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v18 = (RTL_SRWLOCK *)SystemTimeAsFileTime;
        v23 = a1 - 104;
        v12 = (volatile int *)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
        SystemTimeAsFileTime = (_FILETIME)v12;
        if ( a1 != 104 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef(
            a1 - 104,
            v12);
        v18 = a4;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v18);
        v13 = lambda_e55a73cc635e11b883b512fa5d19e4b0_::_lambda_e55a73cc635e11b883b512fa5d19e4b0_(
                (__int64)v26,
                &v23,
                v24,
                (__int64 *)&SystemTimeAsFileTime,
                &v18,
                &v28);
        v8 = Windows::Internal::ComTaskPool::QueueTask__lambda_e55a73cc635e11b883b512fa5d19e4b0___(
               v15,
               v14,
               *(_DWORD *)(a1 + 168),
               v13);
        lambda_e55a73cc635e11b883b512fa5d19e4b0_::__lambda_e55a73cc635e11b883b512fa5d19e4b0_(v26);
        if ( a4 )
          (*((void (__fastcall **)(RTL_SRWLOCK *))a4->Ptr + 2))(a4);
        if ( a1 != 104 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(
            a1 - 104,
            v16);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogAppResizeEventExit, v8);
  return (unsigned int)v8;
}
