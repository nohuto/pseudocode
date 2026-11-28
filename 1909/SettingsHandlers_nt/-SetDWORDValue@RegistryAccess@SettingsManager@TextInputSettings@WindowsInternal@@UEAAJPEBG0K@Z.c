/*
 * XREFs of ?SetDWORDValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0K@Z @ 0x180097C20
 * Callers:
 *     ?SetBoolValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0_N@Z @ 0x180097AC0 (-SetBoolValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0_N@Z.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180013380 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?GetDWORDValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0PEAK@Z @ 0x180096920 (-GetDWORDValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0PEAK@.c)
 *     ?GetPersistedRegistryLocation@StateSeparationHelpers@TextInputSettings@WindowsInternal@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z @ 0x180096CD0 (-GetPersistedRegistryLocation@StateSeparationHelpers@TextInputSettings@WindowsInternal@@SA-AV-$b.c)
 *     ?_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180099210 (-_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?IsRunningOnUserContext@@YA_NXZ @ 0x180099658 (-IsRunningOnUserContext@@YA_NXZ.c)
 */

__int64 __fastcall WindowsInternal::TextInputSettings::SettingsManager::RegistryAccess::SetDWORDValue(
        WindowsInternal::TextInputSettings::SettingsManager::RegistryAccess *this,
        const WCHAR *a2,
        const WCHAR *a3,
        int a4)
{
  int v8; // ecx
  unsigned __int32 v9; // eax
  unsigned int v10; // r8d
  const WCHAR *v11; // rdx
  unsigned __int32 v12; // eax
  unsigned int v13; // r8d
  unsigned __int32 v14; // eax
  unsigned int v15; // r8d
  unsigned int lpData; // [rsp+20h] [rbp-40h]
  unsigned int lpDataa; // [rsp+20h] [rbp-40h]
  unsigned int lpDatab; // [rsp+20h] [rbp-40h]
  int Data; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v20; // [rsp+34h] [rbp-2Ch] BYREF
  LPCWSTR lpSubKey[4]; // [rsp+38h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v20 = 0;
  if ( (int)WindowsInternal::TextInputSettings::SettingsManager::RegistryAccess::GetDWORDValue(this, a2, a3, &v20) < 0 )
    return 2147943568LL;
  if ( v20 != a4 )
  {
    v8 = dword_180364D90;
    if ( dword_180364D90 == -1 )
    {
      v8 = !IsRunningOnUserContext();
      dword_180364D90 = v8;
    }
    Data = a4;
    if ( v8 )
    {
      WindowsInternal::TextInputSettings::StateSeparationHelpers::GetPersistedRegistryLocation((__int64)lpSubKey, a2);
      if ( lpSubKey[2] )
      {
        v11 = (const WCHAR *)lpSubKey;
        if ( lpSubKey[3] >= (LPCWSTR)8 )
          v11 = lpSubKey[0];
        v12 = RegSetKeyValueW(HKEY_LOCAL_MACHINE, v11, a3, 4u, &Data, 4u);
        if ( v12 )
        {
          wil::details::in1diag3::_FailFast_Win32(retaddr, (void *)0x6CC, v13, (const char *)v12, lpDataa);
          __debugbreak();
        }
        std::wstring::~wstring((void **)lpSubKey);
        return 0LL;
      }
      std::wstring::~wstring((void **)lpSubKey);
    }
    else
    {
      v9 = RegSetKeyValueW(HKEY_CURRENT_USER, a2, a3, 4u, &Data, 4u);
      if ( v9 )
      {
        wil::details::in1diag3::_FailFast_Win32(retaddr, (void *)0x6BE, v10, (const char *)v9, lpData);
        __debugbreak();
      }
    }
    v14 = RegSetKeyValueW(HKEY_LOCAL_MACHINE, a2, a3, 4u, &Data, 4u);
    if ( v14 )
    {
      wil::details::in1diag3::_FailFast_Win32(retaddr, (void *)0x6D9, v15, (const char *)v14, lpDatab);
      JUMPOUT(0x180097DA2LL);
    }
  }
  return 0LL;
}
