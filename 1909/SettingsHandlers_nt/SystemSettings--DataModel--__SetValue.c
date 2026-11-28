/*
 * XREFs of SystemSettings::DataModel::__SetValue @ 0x180051F88
 * Callers:
 *     ?SetValue@CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800511D0 (-SetValue@CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180051250 (-SetValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180124490 (-SetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x180038420 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180039E38 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     SystemSettings::DataModel::_CreateTKBRegistryKey @ 0x1800517AC (SystemSettings--DataModel--_CreateTKBRegistryKey.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800CA940 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Instance@KeyboardSettingsTelemetry@@KAPEAV1@XZ @ 0x18012440C (-Instance@KeyboardSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?SettingChanged_@KeyboardSettingsTelemetry@@QEBAXPEBG_N@Z @ 0x180124520 (-SettingChanged_@KeyboardSettingsTelemetry@@QEBAXPEBG_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::__SetValue(bool a1, const unsigned __int16 *a2, const WCHAR *a3)
{
  HKEY *v6; // rax
  unsigned int TKBRegistryKey; // eax
  wil::TraceLoggingProvider *v8; // rax
  KeyboardSettingsTelemetry *v9; // rcx
  unsigned int v10; // ebx
  unsigned int lpData; // [rsp+20h] [rbp-28h]
  HKEY hKey[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  BOOL Data; // [rsp+68h] [rbp+20h] BYREF

  hKey[0] = 0LL;
  v6 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)hKey);
  TKBRegistryKey = SystemSettings::DataModel::_CreateTKBRegistryKey(a3, v6);
  if ( TKBRegistryKey
    || (Data = a1, (TKBRegistryKey = RegSetValueExW(hKey[0], (LPCWSTR)a2, 0, 4u, (const BYTE *)&Data, 4u)) != 0) )
  {
    v10 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x11A,
            (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboard.cpp",
            (const char *)TKBRegistryKey,
            lpData);
  }
  else
  {
    v8 = KeyboardSettingsTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v8) )
    {
      KeyboardSettingsTelemetry::Instance();
      KeyboardSettingsTelemetry::SettingChanged_(v9, a2, a1);
    }
    SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"touch keyboard");
    v10 = 0;
  }
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  return v10;
}
