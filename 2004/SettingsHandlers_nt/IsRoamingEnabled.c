/*
 * XREFs of IsRoamingEnabled @ 0x1802112A8
 * Callers:
 *     ?SyncThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x180140218 (-SyncThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?OnSingletonInit@CMeteredSettingSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x180150F00 (-OnSingletonInit@CMeteredSettingSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     IsSettingSyncEnabledSkipUserPolicyCheck @ 0x180211380 (IsSettingSyncEnabledSkipUserPolicyCheck.c)
 *     SettingSync_IsAllowedByGroupPolicy @ 0x1802114D0 (SettingSync_IsAllowedByGroupPolicy.c)
 */

bool __fastcall IsRoamingEnabled(__int64 a1)
{
  char v1; // bl
  LSTATUS ValueW; // eax
  signed int v3; // ecx
  int v4; // eax
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp+10h] BYREF
  int pvData; // [rsp+60h] [rbp+18h] BYREF

  v6 = a1;
  if ( !(unsigned __int8)IsSettingSyncEnabledSkipUserPolicyCheck(&v6) )
    goto LABEL_15;
  v1 = 1;
  pcbData = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\SettingSync",
             L"SyncPolicy",
             0x10u,
             0LL,
             &pvData,
             &pcbData);
  v3 = (unsigned __int16)ValueW | 0x80070000;
  if ( ValueW <= 0 )
    v3 = ValueW;
  if ( v3 < 0 )
  {
    if ( v3 == -2147024894 )
    {
      if ( !(unsigned int)SettingSync_IsAllowedByGroupPolicy(0LL)
        && (unsigned int)SettingSync_IsAllowedByGroupPolicy(1LL) )
      {
        v1 = 4;
      }
      v3 = 0;
    }
  }
  else
  {
    v1 = pvData;
  }
  if ( v3 >= 0 )
  {
    v4 = v6;
    if ( (v1 & 4) != 0 )
      v4 = 7;
  }
  else
  {
LABEL_15:
    v4 = v6;
  }
  return v4 == 0;
}
