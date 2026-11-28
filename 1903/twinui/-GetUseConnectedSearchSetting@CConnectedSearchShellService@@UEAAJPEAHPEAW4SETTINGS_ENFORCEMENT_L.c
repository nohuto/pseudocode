/*
 * XREFs of ?GetUseConnectedSearchSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801AD1F0
 * Callers:
 *     ?DeleteSearchHistory@CConnectedSearchShellService@@UEAAJXZ @ 0x1801ABB80 (-DeleteSearchHistory@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?WebBlockedByPolicy@CConnectedSearchShellService@@UEAAJPEAH@Z @ 0x1801B2DA0 (-WebBlockedByPolicy@CConnectedSearchShellService@@UEAAJPEAH@Z.c)
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B38C8 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?GetUseConnectedSearch@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801CC9A0 (-GetUseConnectedSearch@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetUseConnectedSearchSetting(
        CConnectedSearchShellService *this,
        int *pfUseConnectedSearch,
        SETTINGS_ENFORCEMENT_LEVEL *pSettingsPolicyLevel)
{
  int UseConnectedSearch; // r8d
  CSettingsManager *v7; // rcx
  bool fUseConnectedSearch; // [rsp+30h] [rbp+8h] BYREF
  SETTINGS_ENFORCEMENT_LEVEL settingsPolicyLevel; // [rsp+38h] [rbp+10h] BYREF

  *pfUseConnectedSearch = 0;
  if ( pSettingsPolicyLevel )
    *pSettingsPolicyLevel = ENFORCEMENT_DEFAULT;
  UseConnectedSearch = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 136));
  if ( UseConnectedSearch >= 0 )
  {
    v7 = *(CSettingsManager **)&this->_fAuthInitialized;
    settingsPolicyLevel = ENFORCEMENT_DEFAULT;
    UseConnectedSearch = CSettingsManager::GetUseConnectedSearch(v7, &fUseConnectedSearch, &settingsPolicyLevel);
    if ( UseConnectedSearch >= 0 )
    {
      *pfUseConnectedSearch = fUseConnectedSearch;
      if ( pSettingsPolicyLevel )
        *pSettingsPolicyLevel = settingsPolicyLevel;
    }
  }
  return (unsigned int)UseConnectedSearch;
}
