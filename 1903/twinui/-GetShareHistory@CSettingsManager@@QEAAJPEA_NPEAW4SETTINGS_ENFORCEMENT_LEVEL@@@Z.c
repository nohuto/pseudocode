/*
 * XREFs of ?GetShareHistory@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801CC8C0
 * Callers:
 *     ?GetSearchPrivacySetting@CConnectedSearchShellService@@UEAAJPEAW4SETTINGS_SEARCH_PRIVACY_LEVEL@@PEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801ACE60 (-GetSearchPrivacySetting@CConnectedSearchShellService@@UEAAJPEAW4SETTINGS_SEARCH_PRIVACY_LEVEL@@.c)
 *     ?GetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801ACF50 (-GetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_L.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034D60 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x180054174 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070378 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ @ 0x1801BF610 (-ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ.c)
 */

__int64 __fastcall CSettingsManager::GetShareHistory(
        CSettingsManager *this,
        bool *pfShareHistory,
        SETTINGS_ENFORCEMENT_LEVEL *pSettingsEnforcementLevel)
{
  CConnectedSearchTransport *v6; // rcx
  bool fCookieDeletedAndDoNotPersonalize; // al
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwCookieDeletedAndDoNotPersonalize; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (Microsoft::WRL::Wrappers::Details::SyncLockShared *)&srwCookieDeletedAndDoNotPersonalize,
    &this->_srwShareHistoryLock.SRWLock_);
  *pfShareHistory = this->_fShareHistory;
  *pSettingsEnforcementLevel = !this->_fShareHistoryUsingDefault;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&srwCookieDeletedAndDoNotPersonalize);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    &srwCookieDeletedAndDoNotPersonalize,
    &this->_srwCookieDeletedAndDoNotPersonalizeLock.SRWLock_);
  fCookieDeletedAndDoNotPersonalize = this->_fCookieDeletedAndDoNotPersonalize;
  if ( *pfShareHistory )
  {
    if ( fCookieDeletedAndDoNotPersonalize
      && (int)CConnectedSearchTransport::ClearAllCookies(v6) >= 0
      && (int)SHRegSetBOOL(
                (HKEY__ *)0xFFFFFFFF80000001LL,
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
                L"ConnectedSearchAnonymousMode",
                0) >= 0 )
    {
      this->_fCookieDeletedAndDoNotPersonalize = 0;
    }
  }
  else if ( !fCookieDeletedAndDoNotPersonalize
         && (int)CConnectedSearchTransport::ClearAllCookies(v6) >= 0
         && (int)SHRegSetBOOL(
                   (HKEY__ *)0xFFFFFFFF80000001LL,
                   L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
                   L"ConnectedSearchAnonymousMode",
                   1) >= 0 )
  {
    this->_fCookieDeletedAndDoNotPersonalize = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwCookieDeletedAndDoNotPersonalize);
  return 0LL;
}
