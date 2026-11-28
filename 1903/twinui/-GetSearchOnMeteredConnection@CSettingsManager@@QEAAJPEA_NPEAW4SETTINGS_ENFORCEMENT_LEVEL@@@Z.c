/*
 * XREFs of ?GetSearchOnMeteredConnection@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801CC7DC
 * Callers:
 *     ?GetSearchOnMeteredConnectionSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801ACDD0 (-GetSearchOnMeteredConnectionSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORC.c)
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034D60 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070378 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 */

__int64 __fastcall CSettingsManager::GetSearchOnMeteredConnection(
        CSettingsManager *this,
        bool *pfSearchOnMeteredConnection,
        SETTINGS_ENFORCEMENT_LEVEL *pSettingsEnforcementLevel)
{
  int v6; // eax
  SETTINGS_ENFORCEMENT_LEVEL v7; // ebx
  Microsoft::WRL::Wrappers::Details::SyncLockShared srwSearchOnMeteredConnectionLock; // [rsp+48h] [rbp+20h] BYREF

  v6 = SHWindowsPolicy(&POLID_ConnectedSearchUseWebOverMeteredConnections);
  v7 = ENFORCEMENT_DEFAULT;
  if ( v6 < 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared(
      &srwSearchOnMeteredConnectionLock,
      &this->_srwSearchOnMeteredConnectionLock.SRWLock_);
    LOBYTE(v7) = !this->_fSearchOnMeteredConnectionUsingDefault;
    *pfSearchOnMeteredConnection = this->_fSearchOnMeteredConnection;
    *pSettingsEnforcementLevel = v7;
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&srwSearchOnMeteredConnectionLock);
  }
  else
  {
    *pSettingsEnforcementLevel = ENFORCEMENT_GROUPPOLICY;
    *pfSearchOnMeteredConnection = v6 != 0;
  }
  return 0LL;
}
