/*
 * XREFs of ?GetDWORDValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0PEAK@Z @ 0x18007D320
 * Callers:
 *     ?GetBoolValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0PEA_N@Z @ 0x18007D190 (-GetBoolValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0PEA_N@.c)
 *     ?SetDWORDValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0K@Z @ 0x18007E690 (-SetDWORDValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0K@Z.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180012E50 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?GetPersistedRegistryLocation@StateSeparationHelpers@TextInputSettings@WindowsInternal@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z @ 0x18007D5DC (-GetPersistedRegistryLocation@StateSeparationHelpers@TextInputSettings@WindowsInternal@@SA-AV-$b.c)
 *     ?IsRunningOnUserContext@@YA_NXZ @ 0x18007FED8 (-IsRunningOnUserContext@@YA_NXZ.c)
 */

__int64 __fastcall WindowsInternal::TextInputSettings::SettingsManager::RegistryAccess::GetDWORDValue(
        WindowsInternal::TextInputSettings::SettingsManager::RegistryAccess *this,
        const WCHAR *a2,
        const WCHAR *a3,
        unsigned int *a4)
{
  int v4; // ecx
  const WCHAR *v8; // rdx
  DWORD pcbData; // [rsp+40h] [rbp-30h] BYREF
  unsigned int pvData; // [rsp+44h] [rbp-2Ch] BYREF
  LPCWSTR lpSubKey[4]; // [rsp+48h] [rbp-28h] BYREF

  v4 = dword_1803DEA10;
  if ( dword_1803DEA10 == -1 )
  {
    v4 = !IsRunningOnUserContext();
    dword_1803DEA10 = v4;
  }
  pvData = 0;
  *a4 = 0;
  pcbData = 4;
  if ( v4 )
  {
    WindowsInternal::TextInputSettings::StateSeparationHelpers::GetPersistedRegistryLocation(lpSubKey, a2);
    if ( lpSubKey[2] )
    {
      v8 = (const WCHAR *)lpSubKey;
      if ( lpSubKey[3] >= (LPCWSTR)8 )
        v8 = lpSubKey[0];
      pcbData = 4;
      if ( !RegGetValueW(HKEY_LOCAL_MACHINE, v8, a3, 0x10u, 0LL, &pvData, &pcbData) )
      {
        *a4 = pvData;
        std::wstring::~wstring((void **)lpSubKey);
        return 0LL;
      }
    }
    std::wstring::~wstring((void **)lpSubKey);
  }
  else if ( !RegGetValueW(HKEY_CURRENT_USER, a2, a3, 0x10u, 0LL, &pvData, &pcbData) )
  {
    goto LABEL_14;
  }
  pcbData = 4;
  if ( !RegGetValueW(HKEY_LOCAL_MACHINE, a2, a3, 0x10u, 0LL, &pvData, &pcbData) )
  {
LABEL_14:
    *a4 = pvData;
    return 0LL;
  }
  return 2147943568LL;
}
