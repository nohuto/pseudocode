/*
 * XREFs of ?OnEntryStatusUpdated@CRunningShareSink@@UEAAJAEBU_GUID@@HPEBG@Z @ 0x1803D27D0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180035AB0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A9104 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1803AE720 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CSafeElementProxy::Invoke__lambda_21e523d36c4340bdf9666a4cb63bc79f___ @ 0x1803D01CC (CSafeElementProxy--Invoke__lambda_21e523d36c4340bdf9666a4cb63bc79f___.c)
 *     ??4?$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1803D0E24 (--4-$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

__int64 __fastcall CRunningShareSink::OnEntryStatusUpdated(
        CRunningShareSink *this,
        const _GUID *guidId,
        int fHasErrored,
        const wchar_t *pszError)
{
  unsigned int v8; // edi
  _GUID v9; // xmm0
  Microsoft::WRL::Wrappers::Details::SyncLockShared lock; // [rsp+20h] [rbp-48h] BYREF
  _GUID v12; // [rsp+28h] [rbp-40h] BYREF
  int v13; // [rsp+38h] [rbp-30h]
  const wchar_t *v14; // [rsp+40h] [rbp-28h]
  Microsoft::WRL::ComPtr<CSafeElementProxy> spProxy; // [rsp+70h] [rbp+8h] BYREF

  spProxy.ptr_ = 0LL;
  v8 = 1;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&lock, &this->_srwlock.SRWLock_);
  Microsoft::WRL::ComPtr<CSafeElementProxy>::operator=(&spProxy, &this->_spProxy);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&lock);
  if ( spProxy.ptr_ )
  {
    v9 = *guidId;
    v13 = fHasErrored;
    v14 = pszError;
    v12 = v9;
    v8 = CSafeElementProxy::Invoke__lambda_21e523d36c4340bdf9666a4cb63bc79f___(spProxy.ptr_, &v12);
  }
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease((Microsoft::WRL::ComPtr<PermissionsController> *)&spProxy);
  return v8;
}
