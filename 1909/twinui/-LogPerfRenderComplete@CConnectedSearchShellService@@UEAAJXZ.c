/*
 * XREFs of ?LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ @ 0x1801ADD10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0q @ 0x180022E40 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FA80 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FAB8 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078A10 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078BA0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B1C1C (-_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B1E70 (-_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x1801B260C (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x1801B2780 (-_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfRenderComplete(
        CConnectedSearchShellService *this,
        __int64 a2,
        __int64 a3)
{
  CConnectedSearchShellService *v4; // r14
  int ActiveSRVImpressionData; // esi
  struct CImpressionData *v6; // rbx
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp+30h] BYREF
  struct CImpressionData *v9; // [rsp+58h] [rbp+38h] BYREF
  _FILETIME v10; // [rsp+60h] [rbp+40h]
  RTL_SRWLOCK *v11; // [rsp+68h] [rbp+48h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogPerfRenderCompleteEventEnter,
      a3);
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  v4 = (CConnectedSearchShellService *)((char *)this - 104);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(v4, &v9);
  if ( ActiveSRVImpressionData >= 0 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v6 = v9;
    v10 = SystemTimeAsFileTime;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v11, (RTL_SRWLOCK *)v9 + 2);
    *((_QWORD *)v6 + 16) = *(unsigned __int64 *)&v10 / 0x2710 - 11644473600000LL;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v11);
    Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK **)&SystemTimeAsFileTime, (RTL_SRWLOCK *)v6 + 2);
    LOBYTE(v6) = *((_BYTE *)v6 + 162);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)&SystemTimeAsFileTime);
    if ( !(_BYTE)v6 )
    {
      ActiveSRVImpressionData = CConnectedSearchShellService::_LogPerfPing(v4, 0, (bool *)&SystemTimeAsFileTime);
      if ( ActiveSRVImpressionData >= 0 && !LOBYTE(SystemTimeAsFileTime.dwLowDateTime) )
      {
        CConnectedSearchShellService::_DownloadPrefetchDeferredImages(v4);
        CConnectedSearchShellService::_DownloadPrefetchTemplates(v4);
      }
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogPerfRenderCompleteEventExit,
      (unsigned int)ActiveSRVImpressionData);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return (unsigned int)ActiveSRVImpressionData;
}
