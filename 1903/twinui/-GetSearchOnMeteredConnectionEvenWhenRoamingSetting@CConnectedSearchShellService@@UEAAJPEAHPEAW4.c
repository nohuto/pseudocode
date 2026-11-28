/*
 * XREFs of ?GetSearchOnMeteredConnectionEvenWhenRoamingSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801ACD40
 * Callers:
 *     ?WebBlockedByPolicy@CConnectedSearchShellService@@UEAAJPEAH@Z @ 0x1801B2DA0 (-WebBlockedByPolicy@CConnectedSearchShellService@@UEAAJPEAH@Z.c)
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B38C8 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?GetSearchOnMeteredConnectionEvenWhenRoaming@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801CC868 (-GetSearchOnMeteredConnectionEvenWhenRoaming@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEME.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetSearchOnMeteredConnectionEvenWhenRoamingSetting(
        CConnectedSearchShellService *this,
        int *pfSearchOnMeteredConnectionEvenWhenRoaming,
        SETTINGS_ENFORCEMENT_LEVEL *pSettingsPolicyLevel)
{
  int SearchOnMeteredConnectionEvenWhenRoaming; // r8d
  CSettingsManager *v7; // rcx
  bool fSearchOnMeteredConnectionEvenWhenRoaming; // [rsp+30h] [rbp+8h] BYREF
  SETTINGS_ENFORCEMENT_LEVEL settingsPolicyLevel; // [rsp+38h] [rbp+10h] BYREF

  *pfSearchOnMeteredConnectionEvenWhenRoaming = 0;
  if ( pSettingsPolicyLevel )
    *pSettingsPolicyLevel = ENFORCEMENT_DEFAULT;
  SearchOnMeteredConnectionEvenWhenRoaming = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 136));
  if ( SearchOnMeteredConnectionEvenWhenRoaming >= 0 )
  {
    v7 = *(CSettingsManager **)&this->_fAuthInitialized;
    settingsPolicyLevel = ENFORCEMENT_DEFAULT;
    SearchOnMeteredConnectionEvenWhenRoaming = CSettingsManager::GetSearchOnMeteredConnectionEvenWhenRoaming(
                                                 v7,
                                                 &fSearchOnMeteredConnectionEvenWhenRoaming,
                                                 &settingsPolicyLevel);
    if ( SearchOnMeteredConnectionEvenWhenRoaming >= 0 )
    {
      *pfSearchOnMeteredConnectionEvenWhenRoaming = fSearchOnMeteredConnectionEvenWhenRoaming;
      if ( pSettingsPolicyLevel )
        *pSettingsPolicyLevel = settingsPolicyLevel;
    }
  }
  return (unsigned int)SearchOnMeteredConnectionEvenWhenRoaming;
}
