/*
 * XREFs of ?SetUseConnectedSearchSetting@CConnectedSearchShellService@@UEAAJH@Z @ 0x1801B2860
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B38C8 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_NotifyChangeEventHandlers@CConnectedSearchShellService@@AEAAXW4SETTING_CHANGE_EVENT_TYPE@@K@Z @ 0x1801B428C (-_NotifyChangeEventHandlers@CConnectedSearchShellService@@AEAAXW4SETTING_CHANGE_EVENT_TYPE@@K@Z.c)
 *     ?SetUseConnectedSearch@CSettingsManager@@QEAAJ_N@Z @ 0x1801CD4AC (-SetUseConnectedSearch@CSettingsManager@@QEAAJ_N@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::SetUseConnectedSearchSetting(
        CConnectedSearchShellService *this,
        unsigned int fUseConnectedSearch)
{
  CConnectedSearchShellService *v2; // rsi
  int v5; // ebx

  v2 = (CConnectedSearchShellService *)((char *)this - 136);
  v5 = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 136));
  if ( v5 >= 0 )
  {
    v5 = CSettingsManager::SetUseConnectedSearch(
           *(CSettingsManager **)&this->_fAuthInitialized,
           fUseConnectedSearch != 0);
    if ( v5 >= 0 )
      CConnectedSearchShellService::_NotifyChangeEventHandlers(v2, USE_WEB, fUseConnectedSearch);
  }
  return (unsigned int)v5;
}
