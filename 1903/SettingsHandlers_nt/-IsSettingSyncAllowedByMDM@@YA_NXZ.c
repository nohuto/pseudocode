/*
 * XREFs of ?IsSettingSyncAllowedByMDM@@YA_NXZ @ 0x1800936A8
 * Callers:
 *     SettingSync_IsAllowedByGroupPolicy @ 0x1800936F0 (SettingSync_IsAllowedByGroupPolicy.c)
 * Callees:
 *     <none>
 */

bool IsSettingSyncAllowedByMDM(void)
{
  int PolicyInt; // eax
  int v1; // ecx
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 1;
  PolicyInt = PolicyManager_GetPolicyInt(L"Experience", L"AllowSyncMySettings", &v3);
  v1 = v3;
  if ( PolicyInt < 0 )
    v1 = 1;
  return v1 == 1;
}
