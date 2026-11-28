/*
 * XREFs of ?GetBoolValue@SettingsManager@TextInputSettings@WindowsInternal@@YA_NPEBGPEA_N@Z @ 0x18007FD6C
 * Callers:
 *     ?GetValue@CKeyboardOption@DataModel@SystemSettings@@UEAA_NXZ @ 0x180042990 (-GetValue@CKeyboardOption@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsApplicable@CHardwareKeyboardDescription@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180042CA0 (-get_IsApplicable@CHardwareKeyboardDescription@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CKeyboardOption@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180042DB0 (-get_IsApplicable@CKeyboardOption@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CKeyboardOption@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180042ED0 (-get_IsEnabled@CKeyboardOption@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180012E50 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?GetDwordValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAKXZ @ 0x18007D49C (-GetDwordValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAKXZ.c)
 *     ?EnsureRegistrySetting@SettingsManager@TextInputSettings@WindowsInternal@@YAXXZ @ 0x18007FCAC (-EnsureRegistrySetting@SettingsManager@TextInputSettings@WindowsInternal@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall WindowsInternal::TextInputSettings::SettingsManager::GetBoolValue(
        WindowsInternal::TextInputSettings::SettingsManager *this,
        unsigned __int16 *a2,
        bool *a3)
{
  char v5; // bl
  __int64 v7; // [rsp+28h] [rbp-40h] BYREF
  void *v8[4]; // [rsp+30h] [rbp-38h] BYREF
  char v9; // [rsp+50h] [rbp-18h]

  *(_BYTE *)a2 = 0;
  WindowsInternal::TextInputSettings::SettingsManager::EnsureRegistrySetting(this);
  v7 = 1LL;
  v8[3] = (void *)7;
  v8[2] = 0LL;
  LOWORD(v8[0]) = 0;
  v9 = 0;
  v5 = (**(__int64 (__fastcall ***)(__int64, WindowsInternal::TextInputSettings::SettingsManager *, __int64 *))WindowsInternal::TextInputSettings::SettingsManager::g_registrySetting)(
         WindowsInternal::TextInputSettings::SettingsManager::g_registrySetting,
         this,
         &v7);
  if ( v5 )
    *(_BYTE *)a2 = (unsigned int)WindowsInternal::TextInputSettings::SettingsManager::SettingValue::GetDwordValue((WindowsInternal::TextInputSettings::SettingsManager::SettingValue *)&v7) != 0;
  std::wstring::~wstring(v8);
  return v5;
}
