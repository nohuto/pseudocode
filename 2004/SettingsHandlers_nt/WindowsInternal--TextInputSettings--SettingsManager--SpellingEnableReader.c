/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableReader @ 0x18021C040
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableAutoCorrectionReader @ 0x18021C270 (WindowsInternal--TextInputSettings--SettingsManager--SpellingEnableAutoCorrectionReader.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableSpellcheckingReader @ 0x18021C2B0 (WindowsInternal--TextInputSettings--SettingsManager--SpellingEnableSpellcheckingReader.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18003F4F8 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableReader(LPCWSTR lpValue, __int64 a2)
{
  const WCHAR *v4; // rdx
  LSTATUS ValueW; // eax
  int v6; // ecx
  int v7; // eax
  int pvData; // [rsp+40h] [rbp-40h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-3Ch] BYREF
  __int64 v11; // [rsp+48h] [rbp-38h]
  LPCWSTR lpSubKey[3]; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int64 v13; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v11 = -2LL;
  v13 = 7LL;
  lpSubKey[2] = 0LL;
  LOWORD(lpSubKey[0]) = 0;
  std::wstring::assign((void **)lpSubKey, (char *)L"Software\\Microsoft\\", aSoftwareMicros_67[0] != 0 ? 0x13 : 0);
  std::wstring::append((void **)lpSubKey, L"TabletTip\\1.7");
  pvData = 0;
  pcbData = 4;
  v4 = (const WCHAR *)lpSubKey;
  if ( v13 >= 8 )
    v4 = lpSubKey[0];
  ValueW = RegGetValueW(HKEY_CURRENT_USER, v4, lpValue, 0x10u, 0LL, &pvData, &pcbData);
  v6 = *(_DWORD *)a2;
  if ( ValueW )
  {
    if ( v6 == 3 )
    {
      *(_DWORD *)a2 = 1;
      v6 = 1;
    }
    if ( v6 != 1 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x45,
        (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
        (const char *)0x8007065DLL);
      __debugbreak();
    }
    v7 = 1;
  }
  else
  {
    if ( v6 == 3 )
    {
      *(_DWORD *)a2 = 1;
      v6 = 1;
    }
    if ( v6 != 1 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x45,
        (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
        (const char *)0x8007065DLL);
      JUMPOUT(0x18021C1A3LL);
    }
    v7 = pvData;
  }
  *(_DWORD *)(a2 + 4) = v7;
  *(_BYTE *)(a2 + 40) = 1;
  if ( v13 >= 8 )
    operator delete((void *)lpSubKey[0]);
  return 1;
}
