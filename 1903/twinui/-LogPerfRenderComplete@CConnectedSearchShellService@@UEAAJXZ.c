/*
 * XREFs of ?LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ @ 0x1801AF2F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034D60 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070378 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ?_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B31CC (-_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B3420 (-_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x1801B3BBC (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x1801B3D30 (-_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfRenderComplete(
        CConnectedSearchShellService *this,
        __int64 a2,
        const _GUID *a3)
{
  CConnectedSearchShellService *v4; // r14
  int ActiveSRVImpressionData; // esi
  CImpressionData *ptr; // rbx
  unsigned int fWasPerfPingLoggedAlready; // [rsp+50h] [rbp+30h] BYREF
  unsigned int v9; // [rsp+54h] [rbp+34h]
  Microsoft::WRL::ComPtr<CImpressionData> spSRVImpression; // [rsp+58h] [rbp+38h] BYREF
  unsigned __int64 v11; // [rsp+60h] [rbp+40h]
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive result; // [rsp+68h] [rbp+48h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogPerfRenderCompleteEventEnter, a3);
  spSRVImpression.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSRVImpression);
  v4 = (CConnectedSearchShellService *)((char *)this - 104);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(v4, &spSRVImpression.ptr_);
  if ( ActiveSRVImpressionData >= 0 )
  {
    GetSystemTimeAsFileTime((LPFILETIME)&fWasPerfPingLoggedAlready);
    ptr = spSRVImpression.ptr_;
    v11 = __PAIR64__(v9, fWasPerfPingLoggedAlready);
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&result, &spSRVImpression.ptr_->_srwImpressionData.SRWLock_);
    ptr->_ullRenderComplete = v11 / 0x2710 - 11644473600000LL;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&result);
    Microsoft::WRL::Wrappers::SRWLock::LockShared(
      (Microsoft::WRL::Wrappers::Details::SyncLockShared *)&fWasPerfPingLoggedAlready,
      &ptr->_srwImpressionData.SRWLock_);
    LOBYTE(ptr) = ptr->_fImagesPending;
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&fWasPerfPingLoggedAlready);
    if ( !(_BYTE)ptr )
    {
      ActiveSRVImpressionData = CConnectedSearchShellService::_LogPerfPing(v4, 0, (bool *)&fWasPerfPingLoggedAlready);
      if ( ActiveSRVImpressionData >= 0 && !(_BYTE)fWasPerfPingLoggedAlready )
      {
        CConnectedSearchShellService::_DownloadPrefetchDeferredImages(v4);
        CConnectedSearchShellService::_DownloadPrefetchTemplates(v4);
      }
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0q(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfRenderCompleteEventExit,
      (const _GUID *)(unsigned int)ActiveSRVImpressionData);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSRVImpression);
  return (unsigned int)ActiveSRVImpressionData;
}
