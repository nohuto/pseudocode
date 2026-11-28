/*
 * XREFs of ?GetSettingSyncPolicy@@YAJPEAW4SETTING_SYNC_POLICY_FLAGS@@@Z @ 0x180093A68
 * Callers:
 *     IsRoamingEnabled @ 0x180093C08 (IsRoamingEnabled.c)
 * Callees:
 *     SettingSync_IsAllowedByGroupPolicy @ 0x180093CF0 (SettingSync_IsAllowedByGroupPolicy.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800DBD8C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall GetSettingSyncPolicy(enum SETTING_SYNC_POLICY_FLAGS *a1)
{
  __int64 result; // rax
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  *(_DWORD *)a1 = 1;
  result = SHRegGetDWORD(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\SettingSync",
             L"SyncPolicy",
             &v3);
  if ( (int)result < 0 )
  {
    if ( (_DWORD)result == -2147024894 )
    {
      if ( !(unsigned int)SettingSync_IsAllowedByGroupPolicy(0LL) )
      {
        if ( (unsigned int)SettingSync_IsAllowedByGroupPolicy(1LL) )
          *(_DWORD *)a1 = 4;
      }
      return 0LL;
    }
  }
  else
  {
    *(_DWORD *)a1 = v3;
  }
  return result;
}
