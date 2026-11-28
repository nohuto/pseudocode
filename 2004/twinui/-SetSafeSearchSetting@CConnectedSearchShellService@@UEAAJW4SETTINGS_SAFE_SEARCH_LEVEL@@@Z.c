/*
 * XREFs of ?SetSafeSearchSetting@CConnectedSearchShellService@@UEAAJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z @ 0x180190870
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180191CD8 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_NotifyChangeEventHandlers@CConnectedSearchShellService@@AEAAXW4SETTING_CHANGE_EVENT_TYPE@@K@Z @ 0x1801927E8 (-_NotifyChangeEventHandlers@CConnectedSearchShellService@@AEAAXW4SETTING_CHANGE_EVENT_TYPE@@K@Z.c)
 *     ?SetSafeSearch@CSettingsManager@@QEAAJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z @ 0x1801ACBAC (-SetSafeSearch@CSettingsManager@@QEAAJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::SetSafeSearchSetting(__int64 a1, unsigned int a2)
{
  __int64 v2; // rsi
  int v5; // ebx

  v2 = a1 - 136;
  v5 = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)(a1 - 136));
  if ( v5 >= 0 )
  {
    v5 = CSettingsManager::SetSafeSearch(*(_QWORD *)(a1 + 520), a2);
    if ( v5 >= 0 )
      CConnectedSearchShellService::_NotifyChangeEventHandlers(v2, 5LL, a2);
  }
  return (unsigned int)v5;
}
