/*
 * XREFs of ?SearchRegistryEntry@RegistrySettingsImpl@SettingsManager@TextInputSettings@WindowsInternal@@UEAA_NPEBGAEAVSettingValue@234@@Z @ 0x18007E390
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
char __fastcall WindowsInternal::TextInputSettings::SettingsManager::RegistrySettingsImpl::SearchRegistryEntry(
        WindowsInternal::TextInputSettings::SettingsManager::RegistrySettingsImpl *this,
        const WCHAR *a2,
        struct WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a3)
{
  LPCWCH *v5; // rbx
  LPCWCH v6; // rcx
  char v8; // bl
  LPCWCH *v9; // rax
  void **v10; // rdx
  __int64 v11; // rcx
  LPCWCH v12; // rcx
  void **v13; // [rsp+30h] [rbp-39h] BYREF
  LPCWCH lpString2; // [rsp+38h] [rbp-31h]
  _QWORD v15[2]; // [rsp+40h] [rbp-29h] BYREF
  void *v16[3]; // [rsp+50h] [rbp-19h] BYREF
  unsigned __int64 v17; // [rsp+68h] [rbp-1h]
  void *v18[4]; // [rsp+70h] [rbp+7h] BYREF

  v15[1] = -2LL;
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
    v17 = 7LL;
    v8 = 0;
    v16[2] = 0LL;
    LOWORD(v16[0]) = 0;
    v18[3] = (void *)7;
    v18[2] = 0LL;
    LOWORD(v18[0]) = 0;
    if ( WindowsInternal::TextInputSettings::SettingsManager::ExtractInputProfileTagAndSettingName(
           lpString2,
           (__int64 *)v16,
           v18) )
    {
      v9 = std::find_if_WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry_const_____ptr64__lambda_de9f96a5a27c35b8e0c9c0b8b51a14a7___(
             qword_1803EDEF0,
             &qword_1803EE3B8,
             (__int64)v18);
      if ( v9 != &qword_1803EE3B8 )
      {
        v10 = v16;
        if ( v17 >= 8 )
          v10 = (void **)v16[0];
        v11 = *((_QWORD *)this + 1);
        v13 = v10;
        v15[0] = v11;
        v12 = v9[4];
        if ( !v12 )
          std::_Xbad_function_call();
        v8 = (*(__int64 (__fastcall **)(LPCWCH, _QWORD *, void ***, struct WindowsInternal::TextInputSettings::SettingsManager::SettingValue *))(*(_QWORD *)v12 + 16LL))(
               v12,
               v15,
               &v13,
               a3);
      }
    }
    std::wstring::~wstring(v18);
    std::wstring::~wstring(v16);
    return v8;
  }
  v13 = (void **)*((_QWORD *)this + 1);
  v6 = v5[4];
  if ( !v6 )
    std::_Xbad_function_call();
  return (*(__int64 (__fastcall **)(LPCWCH, void ***, struct WindowsInternal::TextInputSettings::SettingsManager::SettingValue *))(*(_QWORD *)v6 + 16LL))(
           v6,
           &v13,
           a3);
}
