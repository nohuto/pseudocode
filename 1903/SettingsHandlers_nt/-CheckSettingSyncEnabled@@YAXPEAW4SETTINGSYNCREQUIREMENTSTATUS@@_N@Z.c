/*
 * XREFs of ?CheckSettingSyncEnabled@@YAXPEAW4SETTINGSYNCREQUIREMENTSTATUS@@_N@Z @ 0x1800933AC
 * Callers:
 *     IsSettingSyncEnabledSkipUserPolicyCheck @ 0x18009365C (IsSettingSyncEnabledSkipUserPolicyCheck.c)
 * Callees:
 *     ?_GetCachedProfileType@@YAJPEAK@Z @ 0x180093554 (-_GetCachedProfileType@@YAJPEAK@Z.c)
 *     SettingSync_IsAllowedByGroupPolicy @ 0x1800936F0 (SettingSync_IsAllowedByGroupPolicy.c)
 */

void __fastcall CheckSettingSyncEnabled(enum SETTINGSYNCREQUIREMENTSTATUS *a1, char a2)
{
  int v2; // eax
  int v3; // ebx
  DWORD Flags; // [rsp+38h] [rbp+10h] BYREF

  LOBYTE(Flags) = a2;
  v2 = dword_18036E8F0;
  v3 = 0;
  if ( !dword_18036E8F0 )
  {
    if ( !GetOsSafeBootMode(&Flags) || (v2 = 1, !Flags) )
      v2 = 2;
    dword_18036E8F0 = v2;
  }
  if ( v2 == 1 )
  {
    v3 = 6;
  }
  else
  {
    if ( (int)_GetCachedProfileType(&Flags) >= 0 )
    {
      if ( (Flags & 4) != 0 )
      {
        v3 = 3;
        goto LABEL_18;
      }
      if ( (Flags & 1) != 0 )
      {
        v3 = 4;
        goto LABEL_18;
      }
      if ( (Flags & 2) != 0 )
      {
        v3 = 5;
        goto LABEL_18;
      }
    }
    if ( !(unsigned int)SettingSync_IsAllowedByGroupPolicy(0LL)
      && !(unsigned int)SettingSync_IsAllowedByGroupPolicy(1LL) )
    {
      v3 = 2;
    }
  }
LABEL_18:
  *(_DWORD *)a1 = v3;
}
