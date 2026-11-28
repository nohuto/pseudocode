/*
 * XREFs of ?GetCookieDeletedAndDoNotPersonalize@CSettingsManager@@QEAAJPEA_N@Z @ 0x1801CC62C
 * Callers:
 *     ?ShouldAddAuthHeader@CConnectedSearchShellService@@UEAAJPEAH@Z @ 0x1801B28D0 (-ShouldAddAuthHeader@CConnectedSearchShellService@@UEAAJPEAH@Z.c)
 *     ?ShouldAddPrivacyHeader@CConnectedSearchShellService@@UEAAJPEAH@Z @ 0x1801B2960 (-ShouldAddPrivacyHeader@CConnectedSearchShellService@@UEAAJPEAH@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034D60 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070378 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 */

__int64 __fastcall CSettingsManager::GetCookieDeletedAndDoNotPersonalize(
        CSettingsManager *this,
        bool *pfCookieDeletedAndDoNotPersonalize)
{
  Microsoft::WRL::Wrappers::Details::SyncLockShared srwCookieDeletedAndDoNotPersonalize; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    &srwCookieDeletedAndDoNotPersonalize,
    &this->_srwCookieDeletedAndDoNotPersonalizeLock.SRWLock_);
  *pfCookieDeletedAndDoNotPersonalize = this->_fCookieDeletedAndDoNotPersonalize;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&srwCookieDeletedAndDoNotPersonalize);
  return 0LL;
}
