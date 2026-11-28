/*
 * XREFs of ?GetStringValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0PEAPEAG@Z @ 0x18007A370
 * Callers:
 *     ?SetStringValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG00@Z @ 0x18007B0D0 (-SetStringValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG00@Z.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18000A820 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?GetPersistedRegistryLocation@StateSeparationHelpers@TextInputSettings@WindowsInternal@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z @ 0x180079F30 (-GetPersistedRegistryLocation@StateSeparationHelpers@TextInputSettings@WindowsInternal@@SA-AV-$b.c)
 *     ?GetStringValueCore@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEAUHKEY__@@PEBG1PEAPEAG@Z @ 0x18007A46C (-GetStringValueCore@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEAUHKEY__@@PEBG1PEAPE.c)
 *     ?IsRunningOnUserContext@@YA_NXZ @ 0x18007C004 (-IsRunningOnUserContext@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WindowsInternal::TextInputSettings::SettingsManager::RegistryAccess::GetStringValue(
        WindowsInternal::TextInputSettings::SettingsManager::RegistryAccess *this,
        WCHAR *a2,
        const WCHAR *a3,
        unsigned __int16 **a4)
{
  int v7; // ecx
  __int64 result; // rax
  HKEY v9; // rdx
  int StringValueCore; // edi
  unsigned __int16 **v11; // [rsp+20h] [rbp-48h]
  HKEY lpSubKey[4]; // [rsp+28h] [rbp-40h] BYREF

  v11 = (unsigned __int16 **)-2LL;
  v7 = dword_180461914;
  if ( dword_180461914 == -1 )
  {
    v7 = !IsRunningOnUserContext();
    dword_180461914 = v7;
  }
  if ( v7 )
  {
    WindowsInternal::TextInputSettings::StateSeparationHelpers::GetPersistedRegistryLocation((__int64)lpSubKey, a2);
    if ( lpSubKey[2] )
    {
      v9 = (HKEY)lpSubKey;
      if ( lpSubKey[3] >= (HKEY)8 )
        v9 = lpSubKey[0];
      StringValueCore = WindowsInternal::TextInputSettings::SettingsManager::GetStringValueCore(
                          HKEY_LOCAL_MACHINE,
                          v9,
                          a3,
                          (const unsigned __int16 *)a4,
                          (unsigned __int16 **)0xFFFFFFFFFFFFFFFELL);
      if ( StringValueCore >= 0 )
      {
        std::wstring::~wstring((void **)lpSubKey);
        return (unsigned int)StringValueCore;
      }
    }
    std::wstring::~wstring((void **)lpSubKey);
    return WindowsInternal::TextInputSettings::SettingsManager::GetStringValueCore(
             HKEY_LOCAL_MACHINE,
             (HKEY)a2,
             a3,
             (const unsigned __int16 *)a4,
             v11);
  }
  result = WindowsInternal::TextInputSettings::SettingsManager::GetStringValueCore(
             HKEY_CURRENT_USER,
             (HKEY)a2,
             a3,
             (const unsigned __int16 *)a4,
             (unsigned __int16 **)0xFFFFFFFFFFFFFFFELL);
  if ( (int)result < 0 )
    return WindowsInternal::TextInputSettings::SettingsManager::GetStringValueCore(
             HKEY_LOCAL_MACHINE,
             (HKEY)a2,
             a3,
             (const unsigned __int16 *)a4,
             v11);
  return result;
}
