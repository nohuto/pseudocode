/*
 * XREFs of ?SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z @ 0x1801C75B4
 * Callers:
 *     ?GetCachedResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEBGPEAUINamedPropertyStore@@PEAPEAUIStream@@@Z @ 0x1801AAC10 (-GetCachedResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEBGPEAUINamedPropertyStore@@PE.c)
 *     ?LogPerfRequestSent@CConnectedSearchShellService@@UEAAJXZ @ 0x1801ADF40 (-LogPerfRequestSent@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogSearchPaneDismiss@CConnectedSearchShellService@@UEAAJPEBG0@Z @ 0x1801AE800 (-LogSearchPaneDismiss@CConnectedSearchShellService@@UEAAJPEBG0@Z.c)
 *     ?LogSearchPaneOpen@CConnectedSearchShellService@@UEAAJXZ @ 0x1801AEA10 (-LogSearchPaneOpen@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x1801B2780 (-_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FA80 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078A10 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___ @ 0x1801C687C (Windows--Internal--ComTaskPool--QueueTask__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___.c)
 */

__int64 __fastcall CUploadQueueManager::SetBatchingMode(CUploadQueueManager *this, char a2)
{
  unsigned int v4; // edi
  int v5; // ebp
  __int64 v6; // rdx
  __int64 v7; // rcx
  RTL_SRWLOCK *v9; // [rsp+40h] [rbp+8h] BYREF
  CUploadQueueManager *v10; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v9, (RTL_SRWLOCK *)this + 20);
  v5 = *((_DWORD *)this + 43);
  *((_BYTE *)this + 168) = a2;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v9);
  if ( !a2 && v5 )
  {
    v10 = this;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v10);
    v9 = (RTL_SRWLOCK *)this;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v9);
    v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___(
           v7,
           v6,
           *((_DWORD *)this + 58),
           &v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  }
  return v4;
}
