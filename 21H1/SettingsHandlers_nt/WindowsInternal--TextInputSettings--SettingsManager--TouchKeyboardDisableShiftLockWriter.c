/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardDisableShiftLockWriter @ 0x180219820
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180218768 (-_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x18021879C (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 *     ?CreateAppContainerAccessibleRegistryKey@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1802196CC (-CreateAppContainerAccessibleRegistryKey@SettingsManager@TextInputSettings@WindowsInternal@@YAJP.c)
 */

void __fastcall WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardDisableShiftLockWriter(
        __int64 a1,
        __int64 a2,
        _DWORD *a3)
{
  int v3; // edx
  HKEY *v6; // r8
  int AppContainerAccessibleRegistryKey; // eax
  HKEY v8; // rbx
  unsigned __int32 v9; // eax
  __int64 v10; // r8
  _BYTE v11[8]; // [rsp+30h] [rbp-18h] BYREF
  HKEY hKey[2]; // [rsp+38h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  BOOL Data; // [rsp+68h] [rbp+20h] BYREF

  v3 = dword_180397248;
  if ( dword_180397248 == -1 )
  {
    v3 = RtlIsMultiSessionSku() == 0;
    dword_180397248 = v3;
  }
  if ( v3 != 1 )
  {
    if ( *a3 != 1 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x61,
        (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
        (const char *)0x8007065DLL);
      JUMPOUT(0x180219931LL);
    }
    Data = a3[1] == 0;
    if ( WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
           a1,
           L"Input\\Settings",
           (__int64)L"TouchKeyboard_EnableShiftLock",
           (__int64)v11) )
    {
      hKey[0] = 0LL;
      AppContainerAccessibleRegistryKey = WindowsInternal::TextInputSettings::SettingsManager::CreateAppContainerAccessibleRegistryKey(
                                            L"Software\\Microsoft\\TabletTip\\1.7",
                                            (unsigned __int16 *)hKey,
                                            v6);
      v8 = hKey[0];
      if ( AppContainerAccessibleRegistryKey >= 0 )
      {
        v9 = RegSetKeyValueW(hKey[0], 0LL, L"EnableShiftLock", 4u, &Data, 4u);
        if ( v9 )
        {
          wil::details::in1diag3::_FailFast_Win32(retaddr, (void *)0x256, v10, (const char *)v9);
          __debugbreak();
        }
      }
      if ( v8 )
        RegCloseKey(v8);
    }
  }
}
