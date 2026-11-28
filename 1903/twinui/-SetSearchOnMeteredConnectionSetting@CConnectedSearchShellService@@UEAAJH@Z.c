/*
 * XREFs of ?SetSearchOnMeteredConnectionSetting@CConnectedSearchShellService@@UEAAJH@Z @ 0x1801B26F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B38C8 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_NotifyChangeEventHandlers@CConnectedSearchShellService@@AEAAXW4SETTING_CHANGE_EVENT_TYPE@@K@Z @ 0x1801B428C (-_NotifyChangeEventHandlers@CConnectedSearchShellService@@AEAAXW4SETTING_CHANGE_EVENT_TYPE@@K@Z.c)
 *     ?SetSearchOnMeteredConnection@CSettingsManager@@QEAAJ_N@Z @ 0x1801CD1F8 (-SetSearchOnMeteredConnection@CSettingsManager@@QEAAJ_N@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::SetSearchOnMeteredConnectionSetting(
        CConnectedSearchShellService *this,
        unsigned int fSearchOnMeteredConnection)
{
  CConnectedSearchShellService *v2; // rsi
  int v5; // ebx

  v2 = (CConnectedSearchShellService *)((char *)this - 136);
  v5 = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 136));
  if ( v5 >= 0 )
  {
    v5 = CSettingsManager::SetSearchOnMeteredConnection(
           *(CSettingsManager **)&this->_fAuthInitialized,
           fSearchOnMeteredConnection != 0);
    if ( v5 >= 0 )
      CConnectedSearchShellService::_NotifyChangeEventHandlers(
        v2,
        SEARCH_ON_METERED_CONNECTION,
        fSearchOnMeteredConnection);
  }
  return (unsigned int)v5;
}
