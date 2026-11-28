/*
 * XREFs of ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x180087D4C
 * Callers:
 *     _lambda_f705d3c6cdd7357dbcfd16552e2503b1_::operator() @ 0x180085EEC (_lambda_f705d3c6cdd7357dbcfd16552e2503b1_--operator().c)
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800E55AC (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ??0MatchEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800FA0A4 (--0MatchEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800FE0FC (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002A60 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NPEAX@Z @ 0x1800361DC (-IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NPEAX@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

char __fastcall Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(const WCHAR *a1, unsigned int *a2)
{
  HANDLE CurrentProcess; // rax
  const GUID *v5; // r8
  const GUID *v6; // r9
  const WCHAR *v8; // r8
  int Dword; // eax
  int v10; // eax
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  CurrentProcess = GetCurrentProcess();
  if ( Microsoft::Diagnostics::Utils::Os::IsProcessPpl(CurrentProcess) )
  {
    if ( (unsigned int)hProvider > 3
      && (qword_1802D0100 & 0x20000) != 0
      && (qword_1802D0108 & 0x20000) == qword_1802D0108 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022A5D1, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    return 0;
  }
  v8 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v8 = *(const WCHAR **)a1;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(
            HKEY_LOCAL_MACHINE,
            L"%DiagtrackRegistryRoot%\\TestHooks\\Volatile",
            v8,
            a2);
  if ( Dword < 0 )
  {
    if ( Dword != -2147024894 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        258LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
        (const char *)(unsigned int)Dword);
      __debugbreak();
    }
    if ( *((_QWORD *)a1 + 3) >= 8uLL )
      a1 = *(const WCHAR **)a1;
    v10 = Microsoft::Diagnostics::Utils::Registry::GetDword(
            HKEY_LOCAL_MACHINE,
            L"%DiagtrackRegistryRoot%\\TestHooks",
            a1,
            a2);
    if ( v10 < 0 )
    {
      if ( v10 != -2147024894 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          272LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)(unsigned int)v10);
        JUMPOUT(0x180087E80LL);
      }
      return 0;
    }
  }
  return 1;
}
