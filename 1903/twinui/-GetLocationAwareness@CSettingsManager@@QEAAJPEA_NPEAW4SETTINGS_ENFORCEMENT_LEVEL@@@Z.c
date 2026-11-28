/*
 * XREFs of ?GetLocationAwareness@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801CC66C
 * Callers:
 *     ?GetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801AC940 (-GetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LE.c)
 *     ?GetSearchPrivacySetting@CConnectedSearchShellService@@UEAAJPEAW4SETTINGS_SEARCH_PRIVACY_LEVEL@@PEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801ACE60 (-GetSearchPrivacySetting@CConnectedSearchShellService@@UEAAJPEAW4SETTINGS_SEARCH_PRIVACY_LEVEL@@.c)
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034D60 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070378 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSettingsManager::GetLocationAwareness(
        CSettingsManager *this,
        bool *pfLocationAwareness,
        SETTINGS_ENFORCEMENT_LEVEL *pSettingsEnforcementLevel)
{
  ILocationManager *ptr; // rcx
  Microsoft::WRL::ComPtr<ILocationManager> spLocationManager; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (Microsoft::WRL::Wrappers::Details::SyncLockShared *)&spLocationManager,
    &this->_srwLocationAwarenessLock.SRWLock_);
  *pfLocationAwareness = this->_fLocationAwareness;
  *pSettingsEnforcementLevel = !this->_fLocationAwarenessUsingDefault;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&spLocationManager);
  if ( this->_dwGPLocationOrSensorsDisabled )
  {
    *pfLocationAwareness = 0;
    *pSettingsEnforcementLevel = ENFORCEMENT_LOCATION_LEGACY_GROUPPOLICY;
  }
  else
  {
    spLocationManager.ptr_ = 0LL;
    if ( CoCreateInstance(
           &GUID_08d9dfdf_c6f7_404a_a20f_66eec0a609cd,
           0LL,
           4u,
           &GUID_3d0423b1_bbd4_4c4a_8f20_da15228e0f3d,
           (LPVOID *)&spLocationManager.ptr_) >= 0
      && spLocationManager.ptr_->CallerCanGetPosition(spLocationManager.ptr_) < 0 )
    {
      *pfLocationAwareness = 0;
      *pSettingsEnforcementLevel = ENFORCEMENT_LOCATION_MOSET;
    }
    ptr = spLocationManager.ptr_;
    if ( spLocationManager.ptr_ )
    {
      spLocationManager.ptr_ = 0LL;
      ptr->Release(ptr);
    }
  }
  return 0LL;
}
