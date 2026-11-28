/*
 * XREFs of ??$FindPolicySetting@K@CEasPolicySettings@@QEAAKQEAXW4EEasSettingId@@@Z @ 0x140054A54
 * Callers:
 *     GetMaxDevicePasswordFailedAttempts @ 0x140055EF4 (GetMaxDevicePasswordFailedAttempts.c)
 * Callees:
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x140064084 (-EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z @ 0x1400665C8 (-_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z.c)
 */

__int64 __fastcall CEasPolicySettings::FindPolicySetting<unsigned long>(__int64 a1, void *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  unsigned int v4; // edx
  __int64 v5; // r8
  int v6; // eax
  struct _tagEASPolicy *v8; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v9; // [rsp+50h] [rbp+18h] BYREF

  v9 = a3;
  v3 = 0;
  if ( *(_DWORD *)(a1 + 4) )
    return 0LL;
  v9 = 0;
  v8 = 0LL;
  if ( EasEngineGetPolicies(a2 == 0LL, a2, 4u, &v9, &v8) < 0 || !v9 )
    return 0LL;
  v4 = 0;
  while ( *((_DWORD *)v8 + 8 * v4) != 6 )
  {
    if ( ++v4 >= v9 )
      goto LABEL_11;
  }
  v5 = 32LL * v4;
  v6 = 999;
  if ( *(_DWORD *)((char *)v8 + v5 + 16) < 0x3E7u )
    v6 = *(_DWORD *)((char *)v8 + v5 + 16);
  v3 = v6;
LABEL_11:
  _FreePolicies(v9, v8);
  return v3;
}
