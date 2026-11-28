/*
 * XREFs of ?SetRegistryValue@RegistrySettingsImpl@SettingsManager@TextInputSettings@WindowsInternal@@UEAAXPEBGAEBVSettingValue@234@@Z @ 0x18007E820
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180012E50 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x180018B50 (-_Xbad_function_call@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     std::find_if_WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry_const_____ptr64__lambda_de9f96a5a27c35b8e0c9c0b8b51a14a7___ @ 0x18007C450 (std--find_if_WindowsInternal--TextInputSettings--SettingsManager--CommonRegistryEntry_const_____.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::ExtractInputProfileTagAndSettingName @ 0x18007D058 (WindowsInternal--TextInputSettings--SettingsManager--ExtractInputProfileTagAndSettingName.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall WindowsInternal::TextInputSettings::SettingsManager::RegistrySettingsImpl::SetRegistryValue(
        WindowsInternal::TextInputSettings::SettingsManager::RegistrySettingsImpl *this,
        const WCHAR *a2,
        const struct WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a3)
{
  LPCWCH *v5; // rbx
  LPCWCH v6; // rcx
  LPCWCH *v7; // rax
  void **v8; // rdx
  __int64 v9; // rcx
  LPCWCH v10; // rcx
  void **v11; // [rsp+30h] [rbp-39h] BYREF
  LPCWCH lpString2; // [rsp+38h] [rbp-31h]
  _QWORD v13[2]; // [rsp+40h] [rbp-29h] BYREF
  void *v14[3]; // [rsp+50h] [rbp-19h] BYREF
  unsigned __int64 v15; // [rsp+68h] [rbp-1h]
  void *v16[4]; // [rsp+70h] [rbp+7h] BYREF

  v13[1] = -2LL;
  lpString2 = a2;
  v5 = (LPCWCH *)&unk_1803EAED0;
  while ( CompareStringOrdinal(*v5, -1, a2, -1, 1) != 2 )
  {
    v5 += 9;
    if ( v5 == (LPCWCH *)&unk_1803EDEE8 )
      goto LABEL_8;
    a2 = lpString2;
  }
  if ( v5 == (LPCWCH *)&unk_1803EDEE8 )
  {
LABEL_8:
    v15 = 7LL;
    v14[2] = 0LL;
    LOWORD(v14[0]) = 0;
    v16[3] = (void *)7;
    v16[2] = 0LL;
    LOWORD(v16[0]) = 0;
    if ( WindowsInternal::TextInputSettings::SettingsManager::ExtractInputProfileTagAndSettingName(
           lpString2,
           (__int64 *)v14,
           v16) )
    {
      v7 = std::find_if_WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry_const_____ptr64__lambda_de9f96a5a27c35b8e0c9c0b8b51a14a7___(
             qword_1803EDEF0,
             &qword_1803EE3B8,
             (__int64)v16);
      if ( v7 != &qword_1803EE3B8 )
      {
        v8 = v14;
        if ( v15 >= 8 )
          v8 = (void **)v14[0];
        v9 = *((_QWORD *)this + 1);
        v11 = v8;
        v13[0] = v9;
        v10 = v7[8];
        if ( !v10 )
          std::_Xbad_function_call();
        (*(void (__fastcall **)(LPCWCH, _QWORD *, void ***, const struct WindowsInternal::TextInputSettings::SettingsManager::SettingValue *))(*(_QWORD *)v10 + 16LL))(
          v10,
          v13,
          &v11,
          a3);
      }
    }
    std::wstring::~wstring(v16);
    std::wstring::~wstring(v14);
    return;
  }
  v11 = (void **)*((_QWORD *)this + 1);
  v6 = v5[8];
  if ( !v6 )
    std::_Xbad_function_call();
  (*(void (__fastcall **)(LPCWCH, void ***, const struct WindowsInternal::TextInputSettings::SettingsManager::SettingValue *))(*(_QWORD *)v6 + 16LL))(
    v6,
    &v11,
    a3);
}
