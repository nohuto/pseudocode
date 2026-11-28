/*
 * XREFs of ?SetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJH@Z @ 0x1801B24B0
 * Callers:
 *     ?SetSearchPrivacySetting@CConnectedSearchShellService@@UEAAJW4SETTINGS_SEARCH_PRIVACY_LEVEL@@@Z @ 0x1801B2770 (-SetSearchPrivacySetting@CConnectedSearchShellService@@UEAAJW4SETTINGS_SEARCH_PRIVACY_LEVEL@@@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B38C8 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_NotifyChangeEventHandlers@CConnectedSearchShellService@@AEAAXW4SETTING_CHANGE_EVENT_TYPE@@K@Z @ 0x1801B428C (-_NotifyChangeEventHandlers@CConnectedSearchShellService@@AEAAXW4SETTING_CHANGE_EVENT_TYPE@@K@Z.c)
 *     ?SetLocationAwareness@CSettingsManager@@QEAAJ_N@Z @ 0x1801CD09C (-SetLocationAwareness@CSettingsManager@@QEAAJ_N@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::SetLocationAwarenessSetting(
        CConnectedSearchShellService *this,
        unsigned int fLocationAwareness)
{
  int v4; // edi
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwGeoLocationLock; // [rsp+30h] [rbp+8h] BYREF

  if ( !fLocationAwareness )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
      &srwGeoLocationLock,
      (_RTL_SRWLOCK *)&this->_sprgPrefetchTemplates._parrayT);
    this->_sprgPrefetchTemplates._celemCapacity = 0xBFF0000000000000uLL;
    *(_QWORD *)&this->_fResultQueryInProgress = 0xBFF0000000000000uLL;
    this->_ullSearchPaneConversationStart = 0xBFF0000000000000uLL;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwGeoLocationLock);
  }
  v4 = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 136));
  if ( v4 >= 0 )
  {
    v4 = CSettingsManager::SetLocationAwareness(*(CSettingsManager **)&this->_fAuthInitialized, fLocationAwareness != 0);
    if ( v4 >= 0 )
      CConnectedSearchShellService::_NotifyChangeEventHandlers(
        (CConnectedSearchShellService *)((char *)this - 136),
        LOCATION_AWARENESS,
        fLocationAwareness);
  }
  return (unsigned int)v4;
}
