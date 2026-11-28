/*
 * XREFs of ?SetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJH@Z @ 0x1801F7170
 * Callers:
 *     ?SetSearchPrivacySetting@CConnectedSearchShellService@@UEAAJW4SETTINGS_SEARCH_PRIVACY_LEVEL@@@Z @ 0x1801F7100 (-SetSearchPrivacySetting@CConnectedSearchShellService@@UEAAJW4SETTINGS_SEARCH_PRIVACY_LEVEL@@@Z.c)
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801F8188 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_NotifyChangeEventHandlers@CConnectedSearchShellService@@AEAAXW4SETTING_CHANGE_EVENT_TYPE@@K@Z @ 0x1801F8B0C (-_NotifyChangeEventHandlers@CConnectedSearchShellService@@AEAAXW4SETTING_CHANGE_EVENT_TYPE@@K@Z.c)
 *     ?SetShareHistory@CSettingsManager@@QEAAJ_N@Z @ 0x18020FCA8 (-SetShareHistory@CSettingsManager@@QEAAJ_N@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::SetShareSearchHistorySetting(
        CConnectedSearchShellService *this,
        unsigned int fShareSearchHistory)
{
  CConnectedSearchShellService *v2; // rsi
  int v5; // ebx

  v2 = (CConnectedSearchShellService *)((char *)this - 136);
  v5 = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 136));
  if ( v5 >= 0 )
  {
    v5 = CSettingsManager::SetShareHistory(*(CSettingsManager **)&this->_fAuthInitialized, fShareSearchHistory != 0);
    if ( v5 >= 0 )
      CConnectedSearchShellService::_NotifyChangeEventHandlers(v2, SEARCH_PRIVACY, fShareSearchHistory);
  }
  return (unsigned int)v5;
}
