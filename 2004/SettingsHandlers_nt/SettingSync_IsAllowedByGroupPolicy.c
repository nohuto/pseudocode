/*
 * XREFs of SettingSync_IsAllowedByGroupPolicy @ 0x1802114D0
 * Callers:
 *     IsRoamingEnabled @ 0x1802112A8 (IsRoamingEnabled.c)
 *     IsSettingSyncEnabledSkipUserPolicyCheck @ 0x180211380 (IsSettingSyncEnabledSkipUserPolicyCheck.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SettingSync_IsAllowedByGroupPolicy(int a1, const CHAR *a2)
{
  unsigned int v2; // ebx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  bool v6; // zf
  const CHAR *v7; // rcx
  bool v8; // al
  char v9; // si
  int PolicyInt; // eax
  int v11; // ecx
  int v13; // [rsp+30h] [rbp+8h] BYREF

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
    v13 = 1;
    v9 = v8;
    PolicyInt = PolicyManager_GetPolicyInt(L"Experience", L"AllowSyncMySettings", &v13);
    v11 = v13;
    if ( PolicyInt < 0 )
      v11 = 1;
    if ( v11 != 1 )
      v9 |= 3u;
    v6 = (v9 & 3) == 0;
    goto LABEL_14;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    v6 = !SHWindowsPolicy(&POLID_DisableSyncOnPaidNetwork, a2);
LABEL_14:
    LOBYTE(v2) = v6;
    return v2;
  }
  v5 = v4 - 2;
  if ( v5 )
    return v5 == 12;
  return v2;
}
