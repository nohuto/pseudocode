/*
 * XREFs of ?ReadFromRegistry@AriaTenant@Diagnostics@Microsoft@@MEAA_NXZ @ 0x1801D7D20
 * Callers:
 *     ??0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D73F4 (--0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x1800ABC08 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801D5788 (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     ?ReadFromRegistry@Tenant@Diagnostics@Microsoft@@MEAA_NXZ @ 0x1801D5B70 (-ReadFromRegistry@Tenant@Diagnostics@Microsoft@@MEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall Microsoft::Diagnostics::AriaTenant::ReadFromRegistry(Microsoft::Diagnostics::AriaTenant *this)
{
  bool result; // al
  __int64 *SettingsKey; // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  int v6; // ebx
  const char *v7; // r9
  __m128i v8; // [rsp+20h] [rbp-88h] BYREF
  __int64 v9; // [rsp+30h] [rbp-78h]
  _QWORD v10[8]; // [rsp+38h] [rbp-70h] BYREF
  _OWORD v11[2]; // [rsp+78h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v9 = -2LL;
  result = Microsoft::Diagnostics::Tenant::ReadFromRegistry(this);
  if ( result )
  {
    try
    {
      v8.m128i_i64[0] = (__int64)v10;
      v10[0] = off_18026D608;
      v10[1] = this;
      v10[7] = v10;
      SettingsKey = (__int64 *)Microsoft::Diagnostics::Tenant::GetSettingsKey((__int64)this, v11);
      v4 = (__int64)SettingsKey;
      if ( (unsigned __int64)SettingsKey[3] >= 8 )
        v4 = *SettingsKey;
      v5 = SettingsKey[2];
      v8.m128i_i64[0] = v4;
      v8.m128i_i64[1] = v5;
      v6 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey(&v8, (__int64)v10, 1, 0x20019u);
      std::wstring::_Tidy_deallocate((__int64)v11);
      result = v6 >= 0;
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xA5,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\ariatenant.cpp",
        v7);
      return 0;
    }
  }
  return result;
}
