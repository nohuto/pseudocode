/*
 * XREFs of ?GetCookieDeletedAndDoNotPersonalize@CSettingsManager@@QEAAJPEA_N@Z @ 0x1801ACEFC
 * Callers:
 *     ?ShouldAddAuthHeader@CConnectedSearchShellService@@UEAAJPEAH@Z @ 0x180193B30 (-ShouldAddAuthHeader@CConnectedSearchShellService@@UEAAJPEAH@Z.c)
 *     ?ShouldAddPrivacyHeader@CConnectedSearchShellService@@UEAAJPEAH@Z @ 0x180193BC0 (-ShouldAddPrivacyHeader@CConnectedSearchShellService@@UEAAJPEAH@Z.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BDB4 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180085E48 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CSettingsManager::GetCookieDeletedAndDoNotPersonalize(RTL_SRWLOCK *this, bool *a2)
{
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v5, this + 9);
  *a2 = BYTE4(this[12].Ptr);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v5);
  return 0LL;
}
