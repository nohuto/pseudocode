/*
 * XREFs of ?RegisterConditionalEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A0404
 * Callers:
 *     ??0SettingsManager@Diagnostics@Microsoft@@QEAA@_N00@Z @ 0x18019CBEC (--0SettingsManager@Diagnostics@Microsoft@@QEAA@_N00@Z.c)
 * Callees:
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_N@Z @ 0x180041954 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$c.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEB_W@Z @ 0x1800C1B24 (--$-6_WU-$char_traits@_W@std@@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std@@@0@AEAV10@PEB.c)
 *     ??$_Insert_string@_WU?$char_traits@_W@std@@_K@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@QEB_W_K@Z @ 0x1800C1D90 (--$_Insert_string@_WU-$char_traits@_W@std@@_K@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std.c)
 *     ??0?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@H@Z @ 0x1800C2188 (--0-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@H@Z.c)
 *     ??_D?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800C2E84 (--_D-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?str@?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x1800C2F18 (-str@-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@_N7@Z @ 0x180149BDC (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@_N7@Z @ 0x18015C3F4 (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_stri_ea_18015C3F4.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SettingsManager::RegisterConditionalEndpoints(
        Microsoft::Diagnostics::SettingsManager *this)
{
  __int64 v2; // rax
  __int64 v3; // rax
  _QWORD *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // [rsp+20h] [rbp-E0h]
  __int64 v7; // [rsp+28h] [rbp-D8h]
  __int64 v8; // [rsp+30h] [rbp-D0h]
  __int64 v9; // [rsp+38h] [rbp-C8h]
  __int64 v10; // [rsp+40h] [rbp-C0h]
  __int64 v11; // [rsp+48h] [rbp-B8h]
  bool v12[16]; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v13; // [rsp+70h] [rbp-90h] BYREF
  __m128i v14; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v15[16]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v16[240]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v17[32]; // [rsp+190h] [rbp+90h] BYREF

  v12[0] = 0;
  v13 = *(__m128i *)&Microsoft::Diagnostics::MiniSlot::k_miniSlotContentPermittedRegName;
  v14 = *(__m128i *)&off_1802D8640;
  Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
    HKEY_LOCAL_MACHINE,
    (__int128 *)v14.m128i_i8,
    (__int128 *)v13.m128i_i8,
    v12);
  if ( v12[0] )
  {
    v14.m128i_i64[0] = (__int64)L"tracing";
    v14.m128i_i64[1] = 7LL;
    v13.m128i_i64[0] = (__int64)L"utc";
    v13.m128i_i64[1] = 3LL;
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
      (__int64)this,
      &v13,
      &v14,
      1u,
      2,
      0,
      0,
      0,
      0,
      v11,
      1);
  }
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v15);
  v2 = std::_Insert_string<wchar_t,std::char_traits<wchar_t>,unsigned __int64>(
         (__int64)v16,
         (__int64)L"%DiagtrackRegistryRoot%\\Tenants",
         0x1FuLL);
  v3 = std::operator<<<wchar_t,std::char_traits<wchar_t>>(v2, (__int64)L"\\");
  std::_Insert_string<wchar_t,std::char_traits<wchar_t>,unsigned __int64>(v3, (__int64)L"P-DevHealthMon", 0xEuLL);
  v12[0] = 0;
  v13.m128i_i64[0] = (__int64)L"Enabled";
  v13.m128i_i64[1] = 7LL;
  v4 = (_QWORD *)std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::str(
                   (__int64)v15,
                   (__int64)v17);
  v5 = v4[2];
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  v14.m128i_i64[0] = (__int64)v4;
  v14.m128i_i64[1] = v5;
  Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
    HKEY_LOCAL_MACHINE,
    (__int128 *)v14.m128i_i8,
    (__int128 *)v13.m128i_i8,
    v12);
  std::wstring::_Tidy_deallocate((__int64)v17);
  if ( v12[0] )
  {
    v13 = *(__m128i *)&Microsoft::Diagnostics::DevHealthMonTenant::k_devHealthMonSettingsEndpoint;
    LOBYTE(v10) = 0;
    LOWORD(v9) = 0;
    LOWORD(v8) = 0;
    LOWORD(v7) = 0;
    LOWORD(v6) = 2;
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
      (__int64)this,
      (__int64)&v13,
      1u,
      2,
      v6,
      v7,
      v8,
      v9,
      v10);
  }
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v15);
}
