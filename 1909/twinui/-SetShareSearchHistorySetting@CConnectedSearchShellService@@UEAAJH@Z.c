/*
 * XREFs of ?SetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJH@Z @ 0x1801B1220
 * Callers:
 *     ?SetSearchPrivacySetting@CConnectedSearchShellService@@UEAAJW4SETTINGS_SEARCH_PRIVACY_LEVEL@@@Z @ 0x1801B11B0 (-SetSearchPrivacySetting@CConnectedSearchShellService@@UEAAJW4SETTINGS_SEARCH_PRIVACY_LEVEL@@@Z.c)
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B2318 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_NotifyChangeEventHandlers@CConnectedSearchShellService@@AEAAXW4SETTING_CHANGE_EVENT_TYPE@@K@Z @ 0x1801B2CE0 (-_NotifyChangeEventHandlers@CConnectedSearchShellService@@AEAAXW4SETTING_CHANGE_EVENT_TYPE@@K@Z.c)
 *     ?SetShareHistory@CSettingsManager@@QEAAJ_N@Z @ 0x1801CBE58 (-SetShareHistory@CSettingsManager@@QEAAJ_N@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::SetShareSearchHistorySetting(CSettingsManager **this, unsigned int a2)
{
  CSettingsManager **v2; // rsi
  int v5; // ebx

  v2 = this - 17;
  v5 = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)(this - 17));
  if ( v5 >= 0 )
  {
    v5 = CSettingsManager::SetShareHistory(this[65], a2 != 0);
    if ( v5 >= 0 )
      CConnectedSearchShellService::_NotifyChangeEventHandlers(v2, 4LL, a2);
  }
  return (unsigned int)v5;
}
