/*
 * XREFs of IsRoamingEnabled @ 0x180093608
 * Callers:
 *     IsSettingSyncEnabled @ 0x180093650 (IsSettingSyncEnabled.c)
 *     ?_Initialize@CMeteredSettingSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18018A7D0 (-_Initialize@CMeteredSettingSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?GetSettingSyncPolicy@@YAJPEAW4SETTING_SYNC_POLICY_FLAGS@@@Z @ 0x180093468 (-GetSettingSyncPolicy@@YAJPEAW4SETTING_SYNC_POLICY_FLAGS@@@Z.c)
 *     IsSettingSyncEnabledSkipUserPolicyCheck @ 0x18009365C (IsSettingSyncEnabledSkipUserPolicyCheck.c)
 */

char __fastcall IsRoamingEnabled(__int64 a1)
{
  char v1; // bl
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v3 = a1;
  v1 = 0;
  if ( (!(unsigned __int8)IsSettingSyncEnabledSkipUserPolicyCheck(&v4)
     || (int)GetSettingSyncPolicy((enum SETTING_SYNC_POLICY_FLAGS *)&v3) < 0
     || (v3 & 4) == 0)
    && !v4 )
  {
    return 1;
  }
  return v1;
}
