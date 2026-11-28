/*
 * XREFs of ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800A0940
 * Callers:
 *     _lambda_f8e35304ec91ff397421cfef0e3609ce_::operator() @ 0x180018CC0 (_lambda_f8e35304ec91ff397421cfef0e3609ce_--operator().c)
 *     ?PopulateProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001DDF8 (-PopulateProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18010F28C (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ??0MatchEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180127DEC (--0MatchEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18012B5AC (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180042978 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NPEAX@Z @ 0x180043180 (-IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NPEAX@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 */

char __fastcall Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(__m128i *a1, void *a2)
{
  HANDLE CurrentProcess; // rax
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  int Dword; // eax
  int v9; // eax
  __m128i v11; // [rsp+30h] [rbp-48h] BYREF
  __m128i pData[2]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  CurrentProcess = GetCurrentProcess();
  if ( Microsoft::Diagnostics::Utils::Os::IsProcessPpl(CurrentProcess) )
  {
    if ( hProvider > 3u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
        TlgWrite(v5, &unk_1802AA6DA, v6, v7, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    return 0;
  }
  v11 = *a1;
  pData[0] = *(__m128i *)&off_18026EB70;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, (__int128 *)pData[0].m128i_i8, &v11, a2);
  if ( Dword < 0 )
  {
    if ( Dword != -2147024894 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        259LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
        (const char *)(unsigned int)Dword);
      __debugbreak();
    }
    pData[0] = *a1;
    v11 = *(__m128i *)&off_18026EB80;
    v9 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, (__int128 *)v11.m128i_i8, pData, a2);
    if ( v9 < 0 )
    {
      if ( v9 != -2147024894 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          273LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)(unsigned int)v9);
        __debugbreak();
      }
      return 0;
    }
  }
  return 1;
}
