/*
 * XREFs of ?OnConnectionStateChange@CPlayToErrorToastHandler@@UEAAJXZ @ 0x180379E90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BDB4 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180085E48 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$CopyLocal@UIPlayToDeviceConnectionPriv@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPlayToDeviceConnectionPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180377434 (--$CopyLocal@UIPlayToDeviceConnectionPriv@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPlayToDev.c)
 *     ?_UnregisterEventHandler@CPlayToErrorToastHandler@@AEAAXXZ @ 0x18037CE5C (-_UnregisterEventHandler@CPlayToErrorToastHandler@@AEAAXXZ.c)
 */

__int64 __fastcall CPlayToErrorToastHandler::OnConnectionStateChange(RTL_SRWLOCK *this)
{
  bool v2; // di
  int v4; // [rsp+30h] [rbp+8h] BYREF
  void *v5; // [rsp+38h] [rbp+10h] BYREF
  RTL_SRWLOCK *v6; // [rsp+40h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v6, this + 7);
  v2 = 0;
  if ( this[8].Ptr )
  {
    v5 = 0LL;
    if ( (int)AgileGitPtr::CopyLocal<IPlayToDeviceConnectionPriv>((AgileGitPtr *)&this[8], &v5) >= 0
      && (*(int (__fastcall **)(void *, int *))(*(_QWORD *)v5 + 32LL))(v5, &v4) >= 0 )
    {
      v2 = v4 != 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v6);
  if ( v2 )
    CPlayToErrorToastHandler::_UnregisterEventHandler((CPlayToErrorToastHandler *)this);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v6);
  return 0LL;
}
