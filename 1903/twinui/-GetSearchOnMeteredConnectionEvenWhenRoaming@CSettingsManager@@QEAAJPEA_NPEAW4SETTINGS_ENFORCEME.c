/*
 * XREFs of ?GetSearchOnMeteredConnectionEvenWhenRoaming@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801CC868
 * Callers:
 *     ?GetSearchOnMeteredConnectionEvenWhenRoamingSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801ACD40 (-GetSearchOnMeteredConnectionEvenWhenRoamingSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4.c)
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034D60 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070378 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 */

__int64 __fastcall CSettingsManager::GetSearchOnMeteredConnectionEvenWhenRoaming(
        CSettingsManager *this,
        bool *pfSearchOnMeteredConnectionEvenWhenRoaming,
        SETTINGS_ENFORCEMENT_LEVEL *pSettingsEnforcementLevel)
{
  Microsoft::WRL::Wrappers::Details::SyncLockShared srwSearchOnMeteredConnectionLockEvenWhenRoaming; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    &srwSearchOnMeteredConnectionLockEvenWhenRoaming,
    &this->_srwSearchOnMeteredConnectionEvenWhenRoamingLock.SRWLock_);
  *pfSearchOnMeteredConnectionEvenWhenRoaming = this->_fSearchOnMeteredConnectionEvenWhenRoaming;
  *pSettingsEnforcementLevel = !this->_fSearchOnMeteredConnectionEvenWhenRoamingUsingDefault;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&srwSearchOnMeteredConnectionLockEvenWhenRoaming);
  return 0LL;
}
