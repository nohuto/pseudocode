/*
 * XREFs of ?ReadFromRegistry@AriaTenant@Diagnostics@Microsoft@@MEAA_NXZ @ 0x1801E2040
 * Callers:
 *     ??0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E1704 (--0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x180099074 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801DE9D4 (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     ?ReadFromRegistry@Tenant@Diagnostics@Microsoft@@MEAA_NXZ @ 0x1801DED50 (-ReadFromRegistry@Tenant@Diagnostics@Microsoft@@MEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::AriaTenant::ReadFromRegistry(Microsoft::Diagnostics::AriaTenant *this)
{
  bool result; // al
  _OWORD *SettingsKey; // rax
  const void *v4; // rcx
  const void *v5; // rax
  int v6; // ebx
  const char *v7; // r9
  const void *v8[3]; // [rsp+20h] [rbp-88h] BYREF
  _QWORD v9[8]; // [rsp+38h] [rbp-70h] BYREF
  _OWORD v10[2]; // [rsp+78h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v8[2] = (const void *)-2LL;
  result = Microsoft::Diagnostics::Tenant::ReadFromRegistry(this);
  if ( result )
  {
    try
    {
      SettingsKey = Microsoft::Diagnostics::Tenant::GetSettingsKey((__int64)this, v10);
      v4 = SettingsKey;
      if ( *((_QWORD *)SettingsKey + 3) >= 8uLL )
        v4 = *(const void **)SettingsKey;
      v5 = (const void *)*((_QWORD *)SettingsKey + 2);
      v8[0] = v4;
      v8[1] = v5;
      v9[0] = off_180298D58;
      v9[1] = this;
      v9[7] = v9;
      v6 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey(v8, (__int64)v9, 1, 0x20019u);
      std::wstring::_Tidy_deallocate((__int64)v10);
      result = v6 >= 0;
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xB1,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\ariatenant.cpp",
        v7);
      return 0;
    }
  }
  return result;
}
