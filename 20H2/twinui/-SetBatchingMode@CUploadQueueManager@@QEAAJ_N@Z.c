/*
 * XREFs of ?SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z @ 0x1801AA384
 * Callers:
 *     ?GetCachedResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEBGPEAUINamedPropertyStore@@PEAPEAUIStream@@@Z @ 0x18018C430 (-GetCachedResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEBGPEAUINamedPropertyStore@@PE.c)
 *     ?LogPerfRequestSent@CConnectedSearchShellService@@UEAAJXZ @ 0x18018FAC0 (-LogPerfRequestSent@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogSearchPaneDismiss@CConnectedSearchShellService@@UEAAJPEBG0@Z @ 0x1801904D0 (-LogSearchPaneDismiss@CConnectedSearchShellService@@UEAAJPEBG0@Z.c)
 *     ?LogSearchPaneOpen@CConnectedSearchShellService@@UEAAJXZ @ 0x1801906E0 (-LogSearchPaneOpen@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x1801947D0 (-_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013060 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180083CF4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___ @ 0x1801A9610 (Windows--Internal--ComTaskPool--QueueTask__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___.c)
 */

__int64 __fastcall CUploadQueueManager::SetBatchingMode(CUploadQueueManager *this, char a2)
{
  RTL_SRWLOCK *v2; // rbx
  unsigned int v5; // esi
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  RTL_SRWLOCK *v10; // [rsp+40h] [rbp+8h] BYREF
  CUploadQueueManager *v11; // [rsp+50h] [rbp+18h] BYREF

  v2 = (RTL_SRWLOCK *)((char *)this + 160);
  v5 = 0;
  AcquireSRWLockExclusive((PSRWLOCK)this + 20);
  v10 = v2;
  v6 = *((_DWORD *)this + 43);
  *((_BYTE *)this + 168) = a2;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v10);
  if ( !a2 && v6 )
  {
    v11 = this;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v11);
    v10 = (RTL_SRWLOCK *)this;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v10);
    v5 = Windows::Internal::ComTaskPool::QueueTask__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___(
           v8,
           v7,
           *((_DWORD *)this + 58),
           &v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  }
  return v5;
}
