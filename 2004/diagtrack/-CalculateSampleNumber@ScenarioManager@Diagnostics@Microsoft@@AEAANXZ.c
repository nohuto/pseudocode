/*
 * XREFs of ?CalculateSampleNumber@ScenarioManager@Diagnostics@Microsoft@@AEAANXZ @ 0x1801E6348
 * Callers:
 *     ??0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E3E04 (--0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180030DBC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180048578 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180091E2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800DB414 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800DB414.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?GetDeviceId@General@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAU?$optional@VDeviceIdType@EnumDetails@Utils@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180178768 (-GetDeviceId@General@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?GetDeviceSampleNumber@Diagnostics@Microsoft@@YAN_N@Z @ 0x1801E7F88 (-GetDeviceSampleNumber@Diagnostics@Microsoft@@YAN_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
double __fastcall Microsoft::Diagnostics::ScenarioManager::CalculateSampleNumber(
        Microsoft::Diagnostics::ScenarioManager *this)
{
  bool v1; // dl
  Microsoft::Diagnostics *v2; // rcx
  const char *v3; // r9
  unsigned int v4; // r9d
  char *v5; // r8
  _QWORD *v6; // rcx
  unsigned __int16 *v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r10
  int v10; // r9d
  int v11; // eax
  __int16 v13; // [rsp+30h] [rbp-9h] BYREF
  int v14[3]; // [rsp+34h] [rbp-5h] BYREF
  int v15[4]; // [rsp+40h] [rbp+7h] BYREF
  int v16[4]; // [rsp+50h] [rbp+17h] BYREF
  _QWORD v17[3]; // [rsp+60h] [rbp+27h] BYREF
  unsigned __int64 v18; // [rsp+78h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  v14[0] = 0;
  *(_OWORD *)v15 = *(_OWORD *)&off_1802DA670;
  *(_OWORD *)v16 = *(_OWORD *)&off_1802DA680;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, v16, v15, v14) >= 0 && v14[0] == 1 )
  {
    v13 = 0;
    Microsoft::Diagnostics::Utils::General::GetDeviceId(v17, &v13);
    if ( !(_BYTE)v13 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xBE,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        v3);
      __debugbreak();
    }
    v4 = 5381;
    v5 = (char *)v17;
    if ( v18 >= 8 )
      v5 = (char *)v17[0];
    v6 = v17;
    if ( v18 >= 8 )
      v6 = (_QWORD *)v17[0];
    v7 = (unsigned __int16 *)v6 + v17[2];
    v8 = 0LL;
    v9 = (unsigned __int64)((char *)v7 - v5 + 1) >> 1;
    if ( v5 > (char *)v7 )
      v9 = 0LL;
    if ( v9 )
    {
      do
      {
        v4 = *(unsigned __int16 *)v5 + 33 * v4;
        v5 += 2;
        ++v8;
      }
      while ( v8 != v9 );
    }
    if ( HIBYTE(v13) == 1 )
      v10 = 1000000 * (100 * (v4 / 0x64 + 1) - v4);
    else
      v10 = v4 % 0x5F5E100 + 1;
    *(_OWORD *)v16 = *(_OWORD *)&off_1802DA660;
    *(_OWORD *)v15 = *(_OWORD *)&off_1802DA650;
    v11 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v15, (__m128i *)v16, v10, 0);
    if ( v11 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        226LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v11);
    std::wstring::_Tidy_deallocate((__int64)v17);
  }
  return Microsoft::Diagnostics::GetDeviceSampleNumber(v2, v1);
}
