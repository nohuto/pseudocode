/*
 * XREFs of ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180098634
 * Callers:
 *     ?PopulateProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001D818 (-PopulateProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Initialize@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJ_N@Z @ 0x18002D86C (-Initialize@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJ_N@Z.c)
 *     _lambda_7a9b7b45bab98f9b4dfab05c5064c74b_::operator() @ 0x180095DC4 (_lambda_7a9b7b45bab98f9b4dfab05c5064c74b_--operator().c)
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18010DE18 (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ??0MatchEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180128104 (--0MatchEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18012B8D4 (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180042F58 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NPEAX@Z @ 0x1800436F8 (-IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NPEAX@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 */

char __fastcall Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(__int128 *a1, void *a2)
{
  HANDLE CurrentProcess; // rax
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  int Dword; // eax
  int v9; // eax
  __int128 v11; // [rsp+30h] [rbp-48h] BYREF
  _OWORD pData[2]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  CurrentProcess = GetCurrentProcess();
  if ( Microsoft::Diagnostics::Utils::Os::IsProcessPpl(CurrentProcess) )
  {
    if ( hProvider > 3u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
        TlgWrite(v5, &unk_1802D897D, v6, v7, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    return 0;
  }
  v11 = *a1;
  pData[0] = *(_OWORD *)&off_18029EFC0;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, pData, (const void **)&v11, a2);
  if ( Dword < 0 )
  {
    if ( Dword != -2147024894 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        262LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
        (const char *)(unsigned int)Dword);
      __debugbreak();
    }
    pData[0] = *a1;
    v11 = *(_OWORD *)&off_18029EFD0;
    v9 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v11, (const void **)pData, a2);
    if ( v9 < 0 )
    {
      if ( v9 != -2147024894 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          276LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)(unsigned int)v9);
        __debugbreak();
      }
      return 0;
    }
  }
  return 1;
}
