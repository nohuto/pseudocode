/*
 * XREFs of ?SetINTValue@SettingsManager@TextInputSettings@WindowsInternal@@YAXPEBGH@Z @ 0x1800995B4
 * Callers:
 *     ?SetValue@CKeyboardOption@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180054190 (-SetValue@CKeyboardOption@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180013380 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?EnsureRegistrySetting@SettingsManager@TextInputSettings@WindowsInternal@@YAXXZ @ 0x18009942C (-EnsureRegistrySetting@SettingsManager@TextInputSettings@WindowsInternal@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall WindowsInternal::TextInputSettings::SettingsManager::SetINTValue(
        WindowsInternal::TextInputSettings::SettingsManager *this,
        const unsigned __int16 *a2)
{
  int v2; // ebx
  _DWORD v4[2]; // [rsp+28h] [rbp-40h] BYREF
  void *v5[4]; // [rsp+30h] [rbp-38h] BYREF
  char v6; // [rsp+50h] [rbp-18h]

  v2 = (int)a2;
  WindowsInternal::TextInputSettings::SettingsManager::EnsureRegistrySetting(this);
  v4[0] = 1;
  v4[1] = v2;
  v5[3] = (void *)7;
  v5[2] = 0LL;
  LOWORD(v5[0]) = 0;
  v6 = 1;
  (*(void (__fastcall **)(__int64, WindowsInternal::TextInputSettings::SettingsManager *, _DWORD *))(*(_QWORD *)WindowsInternal::TextInputSettings::SettingsManager::g_registrySetting + 8LL))(
    WindowsInternal::TextInputSettings::SettingsManager::g_registrySetting,
    this,
    v4);
  std::wstring::~wstring(v5);
}
