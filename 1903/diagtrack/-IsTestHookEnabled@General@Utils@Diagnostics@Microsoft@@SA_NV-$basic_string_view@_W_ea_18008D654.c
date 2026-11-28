/*
 * XREFs of ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18008D654
 * Callers:
 *     ?Initialize@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJ_N@Z @ 0x1800231A4 (-Initialize@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJ_N@Z.c)
 *     _lambda_7a9b7b45bab98f9b4dfab05c5064c74b_::operator() @ 0x18008ADE0 (_lambda_7a9b7b45bab98f9b4dfab05c5064c74b_--operator().c)
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18010E1B8 (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ??0MatchEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801284F4 (--0MatchEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18012BCC4 (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013884 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180038BD8 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NPEAX@Z @ 0x180039378 (-IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NPEAX@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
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
        TlgWrite(v5, &unk_1802D219D, v6, v7, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    return 0;
  }
  v11 = *a1;
  pData[0] = *(_OWORD *)&off_18029AC80;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, pData, (const void **)&v11, a2);
  if ( Dword < 0 )
  {
    if ( Dword != -2147024894 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        261LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
        (const char *)(unsigned int)Dword);
      __debugbreak();
    }
    pData[0] = *a1;
    v11 = *(_OWORD *)&off_18029AC90;
    v9 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v11, (const void **)pData, a2);
    if ( v9 < 0 )
    {
      if ( v9 != -2147024894 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          275LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)(unsigned int)v9);
        __debugbreak();
      }
      return 0;
    }
  }
  return 1;
}
