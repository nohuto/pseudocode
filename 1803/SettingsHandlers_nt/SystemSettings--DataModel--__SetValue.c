/*
 * XREFs of SystemSettings::DataModel::__SetValue @ 0x180039420
 * Callers:
 *     ?SetValue@CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180038D20 (-SetValue@CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180038D90 (-SetValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800FA670 (-SetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     SystemSettings::DataModel::_CreateTKBRegistryKey @ 0x180039038 (SystemSettings--DataModel--_CreateTKBRegistryKey.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800977E0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A65D4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$SettingChanged@AEAPEBGAEA_N@KeyboardSettingsTelemetry@@SAXAEAPEBGAEA_N@Z @ 0x1800FA2AC (--$SettingChanged@AEAPEBGAEA_N@KeyboardSettingsTelemetry@@SAXAEAPEBGAEA_N@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800FA464 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 */

__int64 __fastcall SystemSettings::DataModel::__SetValue(char a1, const WCHAR *a2, const WCHAR *a3)
{
  unsigned int v4; // ebx
  HKEY *v7; // rax
  unsigned int TKBRegistryKey; // eax
  HANDLE *v9; // rax
  unsigned int phkResult; // [rsp+20h] [rbp-38h]
  HKEY hKey[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  char v14; // [rsp+60h] [rbp+8h] BYREF
  const WCHAR *v15; // [rsp+68h] [rbp+10h] BYREF
  BOOL Data; // [rsp+78h] [rbp+20h] BYREF

  v15 = a2;
  v14 = a1;
  v4 = 0;
  hKey[0] = 0LL;
  v7 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(hKey);
  TKBRegistryKey = RegOpenKeyExW(HKEY_CURRENT_USER, a3, 0, 2u, v7);
  if ( TKBRegistryKey == 2 || TKBRegistryKey == 1168 )
  {
    v9 = (HANDLE *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(hKey);
    TKBRegistryKey = SystemSettings::DataModel::_CreateTKBRegistryKey(a3, v9);
  }
  if ( TKBRegistryKey
    || (Data = a1 != 0, (TKBRegistryKey = RegSetValueExW(hKey[0], a2, 0, 4u, (const BYTE *)&Data, 4u)) != 0) )
  {
    v4 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0xA3,
           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboard.cpp",
           (const char *)TKBRegistryKey,
           phkResult);
  }
  else
  {
    KeyboardSettingsTelemetry::SettingChanged<unsigned short const * &,bool &>(&v15, &v14);
    SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"touch keyboard");
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>(hKey);
  return v4;
}
