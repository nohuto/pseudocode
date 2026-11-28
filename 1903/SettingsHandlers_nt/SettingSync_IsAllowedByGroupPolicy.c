/*
 * XREFs of SettingSync_IsAllowedByGroupPolicy @ 0x1800936F0
 * Callers:
 *     ?CheckSettingSyncEnabled@@YAXPEAW4SETTINGSYNCREQUIREMENTSTATUS@@_N@Z @ 0x1800933AC (-CheckSettingSyncEnabled@@YAXPEAW4SETTINGSYNCREQUIREMENTSTATUS@@_N@Z.c)
 *     ?GetSettingSyncPolicy@@YAJPEAW4SETTING_SYNC_POLICY_FLAGS@@@Z @ 0x180093468 (-GetSettingSyncPolicy@@YAJPEAW4SETTING_SYNC_POLICY_FLAGS@@@Z.c)
 * Callees:
 *     ?IsSettingSyncAllowedByMDM@@YA_NXZ @ 0x1800936A8 (-IsSettingSyncAllowedByMDM@@YA_NXZ.c)
 */

__int64 __fastcall SettingSync_IsAllowedByGroupPolicy(int a1, const CHAR *a2)
{
  unsigned int v2; // ebx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  bool v6; // zf
  const CHAR *v7; // rcx
  char v8; // di

  v2 = 0;
  if ( !a1 )
  {
    v7 = POLID_DisableSettingSync;
    goto LABEL_9;
  }
  v3 = a1 - 1;
  if ( !v3 )
  {
    v7 = (const CHAR *)&POLID_DisableSettingSyncUserOverride;
LABEL_9:
    v8 = SHWindowsPolicy(v7, a2);
    if ( !IsSettingSyncAllowedByMDM() )
      v8 |= 3u;
    v6 = (v8 & 3) == 0;
    goto LABEL_12;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    v6 = !SHWindowsPolicy(&POLID_DisableSyncOnPaidNetwork, a2);
LABEL_12:
    LOBYTE(v2) = v6;
    return v2;
  }
  v5 = v4 - 2;
  if ( v5 )
    return v5 == 12;
  return v2;
}
