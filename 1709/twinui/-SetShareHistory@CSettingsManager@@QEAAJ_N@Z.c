/*
 * XREFs of ?SetShareHistory@CSettingsManager@@QEAAJ_N@Z @ 0x18020FCA8
 * Callers:
 *     ?SetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJH@Z @ 0x1801F7170 (-SetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJH@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x180069628 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ @ 0x180201FA0 (-ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ.c)
 *     McTemplateU0qq @ 0x1802101E8 (McTemplateU0qq.c)
 */

__int64 __fastcall CSettingsManager::SetShareHistory(CSettingsManager *this, bool fShareHistory)
{
  signed int v4; // ebx
  _MCGEN_TRACE_CONTEXT *v5; // rcx
  CConnectedSearchTransport *v6; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwCookieDeletedAndDoNotPersonalize; // [rsp+40h] [rbp+8h] BYREF

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_ShareHistorySettingEntry);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    &srwCookieDeletedAndDoNotPersonalize,
    &this->_srwShareHistoryLock.SRWLock_);
  this->_fShareHistory = fShareHistory;
  this->_fShareHistoryUsingDefault = 0;
  v4 = SHRegSetBOOL(
         (HKEY__ *)0xFFFFFFFF80000001LL,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         L"ConnectedSearchShareHistory",
         fShareHistory);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwCookieDeletedAndDoNotPersonalize);
  if ( v4 >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
      &srwCookieDeletedAndDoNotPersonalize,
      &this->_srwCookieDeletedAndDoNotPersonalizeLock.SRWLock_);
    if ( fShareHistory )
    {
      if ( this->_fCookieDeletedAndDoNotPersonalize )
      {
        v4 = CConnectedSearchTransport::ClearAllCookies(v6);
        if ( v4 >= 0 )
        {
          v4 = SHRegSetBOOL(
                 (HKEY__ *)0xFFFFFFFF80000001LL,
                 L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
                 L"ConnectedSearchAnonymousMode",
                 0);
          if ( v4 >= 0 )
            this->_fCookieDeletedAndDoNotPersonalize = 0;
        }
      }
    }
    else if ( !this->_fCookieDeletedAndDoNotPersonalize )
    {
      v4 = CConnectedSearchTransport::ClearAllCookies(v6);
      if ( v4 >= 0 )
      {
        v4 = SHRegSetBOOL(
               (HKEY__ *)0xFFFFFFFF80000001LL,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
               L"ConnectedSearchAnonymousMode",
               1);
        if ( v4 >= 0 )
          this->_fCookieDeletedAndDoNotPersonalize = 1;
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwCookieDeletedAndDoNotPersonalize);
  }
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0qq(v5, &ConnectedSearch_ShareHistorySettingExit, fShareHistory, v4);
  return (unsigned int)v4;
}
