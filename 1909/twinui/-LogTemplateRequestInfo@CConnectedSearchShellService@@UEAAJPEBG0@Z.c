/*
 * XREFs of ?LogTemplateRequestInfo@CConnectedSearchShellService@@UEAAJPEBG0@Z @ 0x1801AF8C0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q @ 0x180022E40 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FA80 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FAB8 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003365C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078A10 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078BA0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180082C80 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180082C80.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1801813F4 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1801813F4.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_d1dab41c6ac8a8ac06510a5a85f217aa___ @ 0x1801A5510 (Windows--Internal--ComTaskPool--QueueTask__lambda_d1dab41c6ac8a8ac06510a5a85f217aa___.c)
 *     _lambda_d1dab41c6ac8a8ac06510a5a85f217aa_::_lambda_d1dab41c6ac8a8ac06510a5a85f217aa_ @ 0x1801A64A4 (_lambda_d1dab41c6ac8a8ac06510a5a85f217aa_--_lambda_d1dab41c6ac8a8ac06510a5a85f217aa_.c)
 *     _lambda_fc3de16d22731d445b867744fbd6a525_::__lambda_fc3de16d22731d445b867744fbd6a525_ @ 0x1801A7418 (_lambda_fc3de16d22731d445b867744fbd6a525_--__lambda_fc3de16d22731d445b867744fbd6a525_.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801AA4A0 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801B2218 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801C90A4 (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?SetPerfContentionComplete@CImpressionData@@QEAAX_K@Z @ 0x1801C9810 (-SetPerfContentionComplete@CImpressionData@@QEAAX_K@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogTemplateRequestInfo(
        CConnectedSearchShellService *this,
        const WCHAR *a2,
        const unsigned __int16 *a3)
{
  int ImpressionGuid; // esi
  CImpressionData *v7; // rcx
  RTL_SRWLOCK *v8; // rdi
  __int64 v9; // rdi
  CImpressionData *v10; // rcx
  volatile int *v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  volatile int *v15; // rdx
  unsigned __int16 *v17; // [rsp+30h] [rbp-79h] BYREF
  __int64 v18; // [rsp+38h] [rbp-71h]
  __int64 v19; // [rsp+40h] [rbp-69h]
  char v20; // [rsp+48h] [rbp-61h]
  RTL_SRWLOCK *v21; // [rsp+50h] [rbp-59h] BYREF
  RTL_SRWLOCK *v22; // [rsp+58h] [rbp-51h] BYREF
  __int64 v23[3]; // [rsp+60h] [rbp-49h] BYREF
  char v24; // [rsp+78h] [rbp-31h]
  __int64 v25[16]; // [rsp+80h] [rbp-29h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+110h] [rbp+67h] BYREF
  _FILETIME v27; // [rsp+128h] [rbp+7Fh] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogTemplateRequestEventEnter,
      (__int64)a3);
  ImpressionGuid = CConnectedSearchShellService::_EnsureLoggerInitialized(
                     (CConnectedSearchShellService *)((char *)this - 104),
                     (bool *)&SystemTimeAsFileTime);
  if ( ImpressionGuid >= 0 && !LOBYTE(SystemTimeAsFileTime.dwLowDateTime) && a2 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v22, (RTL_SRWLOCK *)this + 28);
    if ( *((_QWORD *)this + 29) )
    {
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
      v7 = (CImpressionData *)*((_QWORD *)this + 29);
      v18 = -1LL;
      v19 = -1LL;
      ImpressionGuid = CImpressionData::GetImpressionGuid(v7, &v17);
      if ( ImpressionGuid >= 0
        && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             (const WCHAR **)&v17,
             a2,
             -1) == 2 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v8 = (RTL_SRWLOCK *)*((_QWORD *)this + 29);
        v27 = SystemTimeAsFileTime;
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v21, v8 + 2);
        v8[10].Ptr = (PVOID)(*(unsigned __int64 *)&v27 / 0x2710 - 11644473600000LL);
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v21);
      }
      else
      {
        v9 = *((_QWORD *)this + 29);
        Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK **)&SystemTimeAsFileTime, (RTL_SRWLOCK *)(v9 + 16));
        LOBYTE(v9) = *(_BYTE *)(v9 + 165);
        Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)&SystemTimeAsFileTime);
        if ( (_BYTE)v9 )
        {
          GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
          v10 = (CImpressionData *)*((_QWORD *)this + 29);
          v27 = SystemTimeAsFileTime;
          CImpressionData::SetPerfContentionComplete(
            v10,
            *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
    }
    else if ( *((_BYTE *)this + 290) )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v27 = SystemTimeAsFileTime;
      *((_QWORD *)this + 34) = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v22);
    if ( ImpressionGuid >= 0 )
    {
      memset(v23, 0, sizeof(v23));
      v24 = 0;
      ImpressionGuid = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)v23,
                         (__int64)a2,
                         0xFFFFFFFFFFFFFFFFuLL);
      if ( ImpressionGuid >= 0 )
      {
        v17 = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        v20 = 0;
        ImpressionGuid = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (__int64)&v17,
                           (__int64)a3,
                           0xFFFFFFFFFFFFFFFFuLL);
        if ( ImpressionGuid >= 0 )
        {
          GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
          v27 = (_FILETIME)((char *)this - 104);
          v11 = (volatile int *)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
          SystemTimeAsFileTime = (_FILETIME)v11;
          if ( this != (CConnectedSearchShellService *)104 )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef(
              (__int64)this - 104,
              v11);
          v12 = lambda_d1dab41c6ac8a8ac06510a5a85f217aa_::_lambda_d1dab41c6ac8a8ac06510a5a85f217aa_(
                  (__int64)v25,
                  (volatile int *)&v27,
                  v23,
                  (__int64 *)&SystemTimeAsFileTime,
                  (__int64 *)&v17);
          ImpressionGuid = Windows::Internal::ComTaskPool::QueueTask__lambda_d1dab41c6ac8a8ac06510a5a85f217aa___(
                             v14,
                             v13,
                             *((_DWORD *)this + 42),
                             v12);
          lambda_fc3de16d22731d445b867744fbd6a525_::__lambda_fc3de16d22731d445b867744fbd6a525_(v25);
          if ( this != (CConnectedSearchShellService *)104 )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(
              (__int64)this - 104,
              v15);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogTemplateRequestEventExit,
      (unsigned int)ImpressionGuid);
  return (unsigned int)ImpressionGuid;
}
