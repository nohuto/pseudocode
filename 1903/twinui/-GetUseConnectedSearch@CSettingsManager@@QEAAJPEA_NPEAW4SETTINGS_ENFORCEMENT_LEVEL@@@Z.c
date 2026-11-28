/*
 * XREFs of ?GetUseConnectedSearch@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801CC9A0
 * Callers:
 *     ?GetUseConnectedSearchSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801AD1F0 (-GetUseConnectedSearchSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_L.c)
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034D60 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070378 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?_GetFamilySafetyLevel@CSettingsManager@@AEAA?AW4SearchRestriction@Internal@FamilySafety@Windows@@XZ @ 0x1801CD6AC (-_GetFamilySafetyLevel@CSettingsManager@@AEAA-AW4SearchRestriction@Internal@FamilySafety@Windows.c)
 */

__int64 __fastcall CSettingsManager::GetUseConnectedSearch(
        CSettingsManager *this,
        bool *pfUseConnectedSearch,
        SETTINGS_ENFORCEMENT_LEVEL *pSettingsEnforcementLevel)
{
  int v6; // eax
  SETTINGS_ENFORCEMENT_LEVEL v7; // ebx
  Microsoft::WRL::Wrappers::Details::SyncLockShared srwGetUseConnectedSearchLock; // [rsp+48h] [rbp+20h] BYREF

  if ( CSettingsManager::_GetFamilySafetyLevel(this) == SearchRestriction_Blocked )
  {
    *pSettingsEnforcementLevel = ENFORCEMENT_FAMILYSAFETY;
    *pfUseConnectedSearch = 0;
  }
  else
  {
    v6 = SHWindowsPolicy(&POLID_ConnectedSearchUseWeb);
    v7 = ENFORCEMENT_DEFAULT;
    if ( v6 < 0 )
    {
      Microsoft::WRL::Wrappers::SRWLock::LockShared(
        &srwGetUseConnectedSearchLock,
        &this->_srwUseConnectedSearchLock.SRWLock_);
      LOBYTE(v7) = !this->_fUseConnectedSearchUsingDefault;
      *pfUseConnectedSearch = this->_fUseConnectedSearch;
      *pSettingsEnforcementLevel = v7;
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&srwGetUseConnectedSearchLock);
    }
    else
    {
      *pSettingsEnforcementLevel = ENFORCEMENT_GROUPPOLICY;
      *pfUseConnectedSearch = v6 != 0;
    }
  }
  return 0LL;
}
