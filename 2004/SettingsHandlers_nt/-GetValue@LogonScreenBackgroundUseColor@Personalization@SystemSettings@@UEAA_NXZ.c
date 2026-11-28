/*
 * XREFs of ?GetValue@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAA_NXZ @ 0x180120A90
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x18005D2E8 (-SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x1800B7660 (-GetCurrentUserSid@@YAJPEAPEAX@Z.c)
 *     ?GetSystemDataRegistryPathForUser@@YAJPEBG0W4SYSTEM_DATA_REGKEY_USER_ACCESS@@PEAGI@Z @ 0x1801C72DC (-GetSystemDataRegistryPathForUser@@YAJPEBG0W4SYSTEM_DATA_REGKEY_USER_ACCESS@@PEAGI@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

char __fastcall SystemSettings::Personalization::LogonScreenBackgroundUseColor::GetValue(
        SystemSettings::Personalization::LogonScreenBackgroundUseColor *this)
{
  char v1; // di
  __int64 v2; // rdx
  __int64 v3; // r8
  signed int LastError; // eax
  signed int SystemDataRegistryPathForUser; // ebx
  LSTATUS v6; // eax
  LPWSTR StringSid; // [rsp+30h] [rbp-D0h] BYREF
  PSID Sid; // [rsp+38h] [rbp-C8h] BYREF
  HKEY phkResult; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR SubKey[264]; // [rsp+50h] [rbp-B0h] BYREF

  phkResult = 0LL;
  v1 = 1;
  if ( (int)GetCurrentUserSid(&Sid) >= 0 )
  {
    if ( ConvertSidToStringSidW(Sid, &StringSid) )
    {
      SystemDataRegistryPathForUser = GetSystemDataRegistryPathForUser(StringSid, v2, v3, SubKey);
      if ( SystemDataRegistryPathForUser >= 0 )
      {
        v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, &phkResult);
        SystemDataRegistryPathForUser = (unsigned __int16)v6 | 0x80070000;
        if ( v6 <= 0 )
          SystemDataRegistryPathForUser = v6;
      }
      LocalFree(StringSid);
    }
    else
    {
      LastError = GetLastError();
      SystemDataRegistryPathForUser = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        SystemDataRegistryPathForUser = LastError;
      if ( SystemDataRegistryPathForUser >= 0 )
        SystemDataRegistryPathForUser = -2147467259;
    }
    LocalFree(Sid);
    if ( SystemDataRegistryPathForUser >= 0
      && (int)SHRegGetBOOL(
                phkResult,
                (const WCHAR *)L"LockScreen",
                (const WCHAR *)L"HideLogonBackgroundImage",
                (int *)&StringSid) >= 0 )
    {
      return (_DWORD)StringSid == 0;
    }
  }
  return v1;
}
