/*
 * XREFs of ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAN@Z @ 0x18009B85C
 * Callers:
 *     ?UpdateOneSettingsValue@?$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800B2D44 (-UpdateOneSettingsValue@-$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?ProcessTrigger@DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@@Z @ 0x1801D7A00 (-ProcessTrigger@DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18009B908 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$_ea_18009B908.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::SettingsManager::GetSetting(__int64 a1, __int128 *a2, double *a3)
{
  char v4; // bl
  const wchar_t *v5; // rcx
  __int128 v7; // [rsp+30h] [rbp-48h] BYREF
  wchar_t *String[3]; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int64 v9; // [rsp+58h] [rbp-20h]

  v4 = 0;
  String[2] = 0LL;
  v9 = 7LL;
  LOWORD(String[0]) = 0;
  v7 = *a2;
  if ( (unsigned __int8)Microsoft::Diagnostics::SettingsManager::GetSetting(a1, &v7, String) )
  {
    v5 = (const wchar_t *)String;
    if ( v9 >= 8 )
      v5 = String[0];
    *a3 = _wtof(v5);
    v4 = 1;
  }
  std::wstring::_Tidy_deallocate((__int64)String);
  return v4;
}
