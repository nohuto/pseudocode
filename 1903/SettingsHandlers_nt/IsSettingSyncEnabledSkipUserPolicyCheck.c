/*
 * XREFs of IsSettingSyncEnabledSkipUserPolicyCheck @ 0x18009365C
 * Callers:
 *     IsRoamingEnabled @ 0x180093608 (IsRoamingEnabled.c)
 *     ?_Initialize@CMeteredSettingSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18018A7D0 (-_Initialize@CMeteredSettingSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?CheckSettingSyncEnabled@@YAXPEAW4SETTINGSYNCREQUIREMENTSTATUS@@_N@Z @ 0x1800933AC (-CheckSettingSyncEnabled@@YAXPEAW4SETTINGSYNCREQUIREMENTSTATUS@@_N@Z.c)
 *     IsRoamingEnabledByCloud @ 0x1800934D4 (IsRoamingEnabledByCloud.c)
 */

bool __fastcall IsSettingSyncEnabledSkipUserPolicyCheck(BOOL *a1, char a2)
{
  BOOL v3; // ebx
  BOOL v5; // [rsp+30h] [rbp+8h] BYREF

  CheckSettingSyncEnabled((enum SETTINGSYNCREQUIREMENTSTATUS *)&v5, a2);
  v3 = v5;
  if ( !v5 )
    v3 = !IsRoamingEnabledByCloud();
  if ( a1 )
    *a1 = v3;
  return !v3;
}
