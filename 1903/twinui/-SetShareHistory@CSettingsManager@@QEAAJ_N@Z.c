/*
 * XREFs of ?SetShareHistory@CSettingsManager@@QEAAJ_N@Z @ 0x1801CD368
 * Callers:
 *     ?SetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJH@Z @ 0x1801B27E0 (-SetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJH@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x180054174 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ?ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ @ 0x1801BF610 (-ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ.c)
 *     McTemplateU0qq @ 0x1801CD960 (McTemplateU0qq.c)
 */

__int64 __fastcall CSettingsManager::SetShareHistory(CSettingsManager *this, bool fShareHistory, const _GUID *a3)
{
  signed int v5; // ebx
  _MCGEN_TRACE_CONTEXT *v6; // rcx
  CConnectedSearchTransport *v7; // rcx
  bool fCookieDeletedAndDoNotPersonalize; // al
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwCookieDeletedAndDoNotPersonalize; // [rsp+40h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_ShareHistorySettingEntry, a3);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    &srwCookieDeletedAndDoNotPersonalize,
    &this->_srwShareHistoryLock.SRWLock_);
  this->_fShareHistory = fShareHistory;
  this->_fShareHistoryUsingDefault = 0;
  v5 = SHRegSetBOOL(
         (HKEY__ *)0xFFFFFFFF80000001LL,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         L"ConnectedSearchShareHistory",
         fShareHistory);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwCookieDeletedAndDoNotPersonalize);
  if ( v5 >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
      &srwCookieDeletedAndDoNotPersonalize,
      &this->_srwCookieDeletedAndDoNotPersonalizeLock.SRWLock_);
    fCookieDeletedAndDoNotPersonalize = this->_fCookieDeletedAndDoNotPersonalize;
    if ( fShareHistory )
    {
      if ( fCookieDeletedAndDoNotPersonalize )
      {
        v5 = CConnectedSearchTransport::ClearAllCookies(v7);
        if ( v5 >= 0 )
        {
          v5 = SHRegSetBOOL(
                 (HKEY__ *)0xFFFFFFFF80000001LL,
                 L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
                 L"ConnectedSearchAnonymousMode",
                 0);
          if ( v5 >= 0 )
            this->_fCookieDeletedAndDoNotPersonalize = 0;
        }
      }
    }
    else if ( !fCookieDeletedAndDoNotPersonalize )
    {
      v5 = CConnectedSearchTransport::ClearAllCookies(v7);
      if ( v5 >= 0 )
      {
        v5 = SHRegSetBOOL(
               (HKEY__ *)0xFFFFFFFF80000001LL,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
               L"ConnectedSearchAnonymousMode",
               1);
        if ( v5 >= 0 )
          this->_fCookieDeletedAndDoNotPersonalize = 1;
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwCookieDeletedAndDoNotPersonalize);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0qq(v6, &ConnectedSearch_ShareHistorySettingExit, fShareHistory, v5);
  return (unsigned int)v5;
}
