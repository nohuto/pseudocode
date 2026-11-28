/*
 * XREFs of ?GetSearchPrivacySetting@CConnectedSearchShellService@@UEAAJPEAW4SETTINGS_SEARCH_PRIVACY_LEVEL@@PEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18013BA30
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801421C8 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?GetLocationAwareness@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x180158F50 (-GetLocationAwareness@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z.c)
 *     ?GetShareHistory@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18015917C (-GetShareHistory@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetSearchPrivacySetting(
        CSettingsManager **this,
        enum SETTINGS_SEARCH_PRIVACY_LEVEL *a2,
        enum SETTINGS_ENFORCEMENT_LEVEL *a3)
{
  int ShareHistory; // edi
  int v7; // eax
  int v9; // [rsp+20h] [rbp-10h] BYREF
  int v10; // [rsp+24h] [rbp-Ch] BYREF
  int v11; // [rsp+28h] [rbp-8h] BYREF
  bool v12; // [rsp+68h] [rbp+38h] BYREF
  bool v13; // [rsp+70h] [rbp+40h] BYREF
  int v14; // [rsp+78h] [rbp+48h] BYREF

  *(_DWORD *)a2 = 1;
  if ( a3 )
    *(_DWORD *)a3 = 0;
  v9 = 4;
  ShareHistory = 0;
  if ( (int)SHWindowsPolicyGetValue(&POLID_ConnectedSearchPrivacy, &v10, &v9) >= 0 && v10 )
  {
    *(_DWORD *)a2 = v10;
    if ( a3 )
      *(_DWORD *)a3 = 5;
  }
  else
  {
    ShareHistory = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)(this - 17));
    if ( ShareHistory >= 0 )
    {
      ShareHistory = CSettingsManager::GetShareHistory(this[65], &v12, (enum SETTINGS_ENFORCEMENT_LEVEL *)&v14);
      if ( ShareHistory >= 0 )
      {
        ShareHistory = CSettingsManager::GetLocationAwareness(this[65], &v13, (enum SETTINGS_ENFORCEMENT_LEVEL *)&v11);
        if ( ShareHistory >= 0 )
        {
          *(_DWORD *)a2 = v12 ? 2 - v13 : 3;
          if ( a3 )
          {
            v7 = v11;
            if ( v14 > v11 )
              v7 = v14;
            *(_DWORD *)a3 = v7;
          }
        }
      }
    }
  }
  return (unsigned int)ShareHistory;
}
