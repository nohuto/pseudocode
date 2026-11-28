/*
 * XREFs of ?OnEntryRemoved@CRunningShareSink@@UEAAJAEBU_GUID@@@Z @ 0x1803A54B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034D60 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070378 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x18037B63C (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CSafeElementProxy::Invoke__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___ @ 0x1803A307C (CSafeElementProxy--Invoke__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___.c)
 *     ??4?$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1803A3C1C (--4-$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

__int64 __fastcall CRunningShareSink::OnEntryRemoved(
        CRunningShareSink *this,
        CRunningShareSink::OnEntryRemoved::__l6::<lambda_4e239b8c8083f506d797fbe2a4d5eb3c> *guidId)
{
  unsigned int v4; // edi
  CRunningShareSink::OnEntryRemoved::__l6::<lambda_4e239b8c8083f506d797fbe2a4d5eb3c> v6; // [rsp+20h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<CSafeElementProxy> spProxy; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockShared lock; // [rsp+50h] [rbp+18h] BYREF

  spProxy.ptr_ = 0LL;
  v4 = 1;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&lock, &this->_srwlock.SRWLock_);
  Microsoft::WRL::ComPtr<CSafeElementProxy>::operator=(&spProxy, &this->_spProxy);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&lock);
  if ( spProxy.ptr_ )
  {
    v6 = *guidId;
    v4 = CSafeElementProxy::Invoke__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___(spProxy.ptr_, &v6);
  }
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease((Microsoft::WRL::ComPtr<PermissionsController> *)&spProxy);
  return v4;
}
