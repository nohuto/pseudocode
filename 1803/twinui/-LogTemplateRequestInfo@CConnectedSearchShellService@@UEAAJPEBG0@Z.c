/*
 * XREFs of ?LogTemplateRequestInfo@CConnectedSearchShellService@@UEAAJPEBG0@Z @ 0x18013F7A0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q @ 0x180014264 (McTemplateU0q.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023760 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023C38 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180043600 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180133340 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180133340.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_848ea8287a31417ae83a698c9ce7710f___ @ 0x1801350A0 (Windows--Internal--ComTaskPool--QueueTask__lambda_848ea8287a31417ae83a698c9ce7710f___.c)
 *     _lambda_de82a43851f6fb6b9836e81bf7962dd7_::_lambda_de82a43851f6fb6b9836e81bf7962dd7_ @ 0x18013649C (_lambda_de82a43851f6fb6b9836e81bf7962dd7_--_lambda_de82a43851f6fb6b9836e81bf7962dd7_.c)
 *     _lambda_eed7faf7d248ffcf31c7f215d6e45025_::__lambda_eed7faf7d248ffcf31c7f215d6e45025_ @ 0x180137710 (_lambda_eed7faf7d248ffcf31c7f215d6e45025_--__lambda_eed7faf7d248ffcf31c7f215d6e45025_.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18013A70C (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18013BE5C (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiv.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801420D0 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x180156DAC (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?SetPerfContentionComplete@CImpressionData@@QEAAX_K@Z @ 0x1801574CC (-SetPerfContentionComplete@CImpressionData@@QEAAX_K@Z.c)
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
  __int64 v11; // r9
  __int64 v12; // r9
  volatile int *v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  volatile int *v17; // rdx
  unsigned __int16 *v19; // [rsp+30h] [rbp-79h] BYREF
  __int64 v20; // [rsp+38h] [rbp-71h]
  __int64 v21; // [rsp+40h] [rbp-69h]
  char v22; // [rsp+48h] [rbp-61h]
  RTL_SRWLOCK *v23; // [rsp+50h] [rbp-59h] BYREF
  RTL_SRWLOCK *v24; // [rsp+58h] [rbp-51h] BYREF
  __int64 v25[3]; // [rsp+60h] [rbp-49h] BYREF
  char v26; // [rsp+78h] [rbp-31h]
  __int64 v27[16]; // [rsp+80h] [rbp-29h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+110h] [rbp+67h] BYREF
  _FILETIME v29; // [rsp+128h] [rbp+7Fh] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogTemplateRequestEventEnter);
  ImpressionGuid = CConnectedSearchShellService::_EnsureLoggerInitialized(
                     (CConnectedSearchShellService *)((char *)this - 104),
                     (bool *)&SystemTimeAsFileTime);
  if ( ImpressionGuid >= 0 && !LOBYTE(SystemTimeAsFileTime.dwLowDateTime) && a2 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v24, (RTL_SRWLOCK *)this + 28);
    if ( *((_QWORD *)this + 29) )
    {
      v19 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
      v7 = (CImpressionData *)*((_QWORD *)this + 29);
      v20 = -1LL;
      v21 = -1LL;
      ImpressionGuid = CImpressionData::GetImpressionGuid(v7, &v19);
      if ( ImpressionGuid >= 0
        && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             (const WCHAR **)&v19,
             a2,
             -1) == 2 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v8 = (RTL_SRWLOCK *)*((_QWORD *)this + 29);
        v29 = SystemTimeAsFileTime;
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v23, v8 + 2);
        v8[10].Ptr = (PVOID)(*(unsigned __int64 *)&v29 / 0x2710 - 11644473600000LL);
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v23);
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
          v29 = SystemTimeAsFileTime;
          CImpressionData::SetPerfContentionComplete(
            v10,
            *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
    }
    else if ( *((_BYTE *)this + 290) )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v29 = SystemTimeAsFileTime;
      *((_QWORD *)this + 34) = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v24);
    if ( ImpressionGuid >= 0 )
    {
      memset(v25, 0, sizeof(v25));
      v26 = 0;
      ImpressionGuid = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         v25,
                         (__int64)a2,
                         0xFFFFFFFFFFFFFFFFuLL,
                         v11);
      if ( ImpressionGuid >= 0 )
      {
        v19 = 0LL;
        v20 = 0LL;
        v21 = 0LL;
        v22 = 0;
        ImpressionGuid = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           &v19,
                           (__int64)a3,
                           0xFFFFFFFFFFFFFFFFuLL,
                           v12);
        if ( ImpressionGuid >= 0 )
        {
          GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
          v29 = (_FILETIME)((char *)this - 104);
          v13 = (volatile int *)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
          SystemTimeAsFileTime = (_FILETIME)v13;
          if ( this != (CConnectedSearchShellService *)104 )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef(
              (__int64)this - 104,
              v13);
          v14 = lambda_de82a43851f6fb6b9836e81bf7962dd7_::_lambda_de82a43851f6fb6b9836e81bf7962dd7_(
                  (__int64)v27,
                  (__int64 *)&v29,
                  v25,
                  (__int64 *)&SystemTimeAsFileTime,
                  (__int64 *)&v19);
          ImpressionGuid = Windows::Internal::ComTaskPool::QueueTask__lambda_848ea8287a31417ae83a698c9ce7710f___(
                             v16,
                             v15,
                             *((_DWORD *)this + 42),
                             v14);
          lambda_eed7faf7d248ffcf31c7f215d6e45025_::__lambda_eed7faf7d248ffcf31c7f215d6e45025_(v27);
          if ( this != (CConnectedSearchShellService *)104 )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(
              (__int64)this - 104,
              v17);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogTemplateRequestEventExit,
      ImpressionGuid);
  return (unsigned int)ImpressionGuid;
}
