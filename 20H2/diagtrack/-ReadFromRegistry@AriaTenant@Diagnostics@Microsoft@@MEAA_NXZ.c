/*
 * XREFs of ?ReadFromRegistry@AriaTenant@Diagnostics@Microsoft@@MEAA_NXZ @ 0x18023F230
 * Callers:
 *     ??0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023ECD0 (--0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x1800D41A0 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18014B78C (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?ReadFromRegistry@Tenant@Diagnostics@Microsoft@@MEAA_NXZ @ 0x18023CB20 (-ReadFromRegistry@Tenant@Diagnostics@Microsoft@@MEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall Microsoft::Diagnostics::AriaTenant::ReadFromRegistry(Microsoft::Diagnostics::AriaTenant *this)
{
  bool result; // al
  __int64 v3; // r8
  __int64 v4; // r9
  _QWORD *SettingsKey; // rax
  __int64 v6; // rcx
  int v7; // ebx
  const char *v8; // r9
  __m128i v9; // [rsp+20h] [rbp-88h] BYREF
  _QWORD v10[8]; // [rsp+30h] [rbp-78h] BYREF
  _OWORD v11[2]; // [rsp+70h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  result = Microsoft::Diagnostics::Tenant::ReadFromRegistry(this);
  if ( result )
  {
    try
    {
      v9.m128i_i64[0] = (__int64)v10;
      v10[0] = off_1802D7D90;
      v10[1] = this;
      v10[7] = v10;
      SettingsKey = Microsoft::Diagnostics::Tenant::GetSettingsKey((__int64)this, v11, v3, v4);
      v6 = SettingsKey[2];
      if ( SettingsKey[3] >= 8uLL )
        SettingsKey = (_QWORD *)*SettingsKey;
      v9.m128i_i64[0] = (__int64)SettingsKey;
      v9.m128i_i64[1] = v6;
      v7 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey(&v9, (__int64)v10, 1);
      std::wstring::_Tidy_deallocate((char **)v11);
      result = v7 >= 0;
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xB1,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\ariatenant.cpp",
        v8);
      return 0;
    }
  }
  return result;
}
