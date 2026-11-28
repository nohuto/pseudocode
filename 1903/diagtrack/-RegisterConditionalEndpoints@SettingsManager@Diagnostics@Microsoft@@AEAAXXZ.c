/*
 * XREFs of ?RegisterConditionalEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A5F20
 * Callers:
 *     ??0SettingsManager@Diagnostics@Microsoft@@QEAA@_N00@Z @ 0x180095000 (--0SettingsManager@Diagnostics@Microsoft@@QEAA@_N00@Z.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800033F0 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??0?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEAA@QEB_W@Z @ 0x1800378DC (--0-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEAA@QEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180037CE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEB_W@Z @ 0x18008EBAC (--$-6_WU-$char_traits@_W@std@@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std@@@0@AEAV10@PEB.c)
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@V?$basic_string_view@_WU?$char_traits@_W@std@@@0@@Z @ 0x18008EDC8 (--$-6_WU-$char_traits@_W@std@@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std@@@0@AEAV10@V-$.c)
 *     ??0?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@H@Z @ 0x18009471C (--0-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@H@Z.c)
 *     ??_D?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x180097A7C (--_D-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_N@Z @ 0x18009AD64 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$c.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@_N7@Z @ 0x1800A6150 (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@_N7@Z @ 0x1800A63BC (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_stri_ea_1800A63BC.c)
 *     ?str@?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x1800AD5A0 (-str@-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SettingsManager::RegisterConditionalEndpoints(
        Microsoft::Diagnostics::SettingsManager *this)
{
  int v1; // ebx
  __int64 v2; // rax
  __int64 v3; // rax
  _QWORD *v4; // r8
  bool v5; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v6[3]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v7; // [rsp+88h] [rbp-80h] BYREF
  __int64 v8; // [rsp+98h] [rbp-70h]
  _QWORD v9[2]; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v10[3]; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v11[16]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v12[240]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v13[32]; // [rsp+1C8h] [rbp+C0h] BYREF

  v8 = -2LL;
  v1 = (int)this;
  v5 = 0;
  v7 = *(_OWORD *)&Microsoft::Diagnostics::MiniSlot::k_miniSlotContentPermittedRegName;
  *(_OWORD *)&v6[1] = *(_OWORD *)&off_180292A98;
  Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(HKEY_LOCAL_MACHINE, (__int128 *)&v6[1], &v7, &v5);
  if ( v5 )
  {
    *(_OWORD *)&v6[1] = *(_OWORD *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(
                                     v9,
                                     (__int64)L"tracing");
    v7 = *(_OWORD *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(v10, (__int64)L"utc");
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
      v1,
      (unsigned int)&v7,
      (unsigned int)&v6[1],
      1,
      2,
      0,
      0,
      0,
      0);
  }
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v11);
  *(_OWORD *)&v6[1] = *(_OWORD *)&off_180292AA8;
  v2 = std::operator<<<wchar_t,std::char_traits<wchar_t>>((__int64)v12, &v6[1]);
  v3 = std::operator<<<wchar_t,std::char_traits<wchar_t>>(v2, (__int64)L"\\");
  *(_OWORD *)&v6[1] = *(_OWORD *)&off_180292AB8;
  std::operator<<<wchar_t,std::char_traits<wchar_t>>(v3, &v6[1]);
  v5 = 0;
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::str(v11, v13);
  *(_OWORD *)&v6[1] = *(_OWORD *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(
                                   v10,
                                   (__int64)L"Enabled");
  v7 = *(_OWORD *)std::wstring::operator std::wstring_view(v4, v9);
  Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(HKEY_LOCAL_MACHINE, &v7, (__int128 *)&v6[1], &v5);
  std::wstring::~wstring((__int64)v13);
  if ( v5 )
  {
    *(_OWORD *)&v6[1] = *(_OWORD *)&Microsoft::Diagnostics::DevHealthMonTenant::k_devHealthMonSettingsEndpoint;
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(v1, (unsigned int)&v6[1], 1, 2, 2, 0, 0, 0, 0);
  }
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v11);
}
