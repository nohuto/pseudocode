/*
 * XREFs of ?CalculateSampleNumber@ScenarioManager@Diagnostics@Microsoft@@AEAANXZ @ 0x18010E4E0
 * Callers:
 *     ??0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010B6E8 (--0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180042978 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180043AF8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetDeviceId@General@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAU?$optional@VDeviceIdType@EnumDetails@Utils@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180060E84 (-GetDeviceId@General@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?GetDeviceSampleNumber@Diagnostics@Microsoft@@YAN_N@Z @ 0x1801115F8 (-GetDeviceSampleNumber@Diagnostics@Microsoft@@YAN_N@Z.c)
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
  __int16 v13; // [rsp+38h] [rbp-9h] BYREF
  int v14[3]; // [rsp+3Ch] [rbp-5h] BYREF
  int v15[4]; // [rsp+48h] [rbp+7h] BYREF
  int v16[4]; // [rsp+58h] [rbp+17h] BYREF
  __int64 v17; // [rsp+68h] [rbp+27h]
  _QWORD v18[3]; // [rsp+70h] [rbp+2Fh] BYREF
  unsigned __int64 v19; // [rsp+88h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v17 = -2LL;
  v14[0] = 0;
  *(_OWORD *)v15 = *(_OWORD *)&off_18026F750;
  *(_OWORD *)v16 = *(_OWORD *)&off_18026EBA0;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, (__int128 *)v16, (__m128i *)v15, v14) >= 0
    && v14[0] == 1 )
  {
    v13 = 0;
    Microsoft::Diagnostics::Utils::General::GetDeviceId(v18, &v13);
    if ( !(_BYTE)v13 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        194LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        v3);
      __debugbreak();
    }
    v4 = 5381;
    v5 = (char *)v18;
    if ( v19 >= 8 )
      v5 = (char *)v18[0];
    v6 = v18;
    if ( v19 >= 8 )
      v6 = (_QWORD *)v18[0];
    v7 = (unsigned __int16 *)v6 + v18[2];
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
    *(_OWORD *)v16 = *(_OWORD *)&off_18026EA70;
    *(_OWORD *)v15 = *(_OWORD *)&off_18026EA60;
    v11 = Microsoft::Diagnostics::Utils::Registry::SetDword(
            HKEY_LOCAL_MACHINE,
            (const WCHAR *)v15,
            (__m128i *)v16,
            v10,
            0);
    if ( v11 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        230LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v11);
    std::wstring::_Tidy_deallocate((__int64)v18);
  }
  return Microsoft::Diagnostics::GetDeviceSampleNumber(v2, v1);
}
