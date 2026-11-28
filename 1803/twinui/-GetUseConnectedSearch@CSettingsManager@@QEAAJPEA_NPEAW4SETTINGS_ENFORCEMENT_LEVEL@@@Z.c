/*
 * XREFs of ?GetUseConnectedSearch@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x180159258
 * Callers:
 *     ?GetUseConnectedSearchSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18013BD70 (-GetUseConnectedSearchSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_L.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023760 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180043600 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_GetFamilySafetyLevel@CSettingsManager@@AEAA?AW4SearchRestriction@Internal@FamilySafety@Windows@@XZ @ 0x180159EF4 (-_GetFamilySafetyLevel@CSettingsManager@@AEAA-AW4SearchRestriction@Internal@FamilySafety@Windows.c)
 */

__int64 __fastcall CSettingsManager::GetUseConnectedSearch(
        RTL_SRWLOCK *this,
        bool *a2,
        enum SETTINGS_ENFORCEMENT_LEVEL *a3)
{
  int v6; // eax
  int v7; // ebx
  RTL_SRWLOCK *v9; // [rsp+48h] [rbp+20h] BYREF

  if ( (unsigned int)CSettingsManager::_GetFamilySafetyLevel(this) == 2 )
  {
    *(_DWORD *)a3 = 6;
    *a2 = 0;
  }
  else
  {
    v6 = SHWindowsPolicy(&POLID_ConnectedSearchUseWeb);
    v7 = 0;
    if ( v6 < 0 )
    {
      Microsoft::WRL::Wrappers::SRWLock::LockShared(&v9, this + 3);
      LOBYTE(v7) = BYTE5(this[12].Ptr) == 0;
      *a2 = (bool)this[11].Ptr;
      *(_DWORD *)a3 = v7;
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v9);
    }
    else
    {
      *(_DWORD *)a3 = 5;
      *a2 = v6 != 0;
    }
  }
  return 0LL;
}
