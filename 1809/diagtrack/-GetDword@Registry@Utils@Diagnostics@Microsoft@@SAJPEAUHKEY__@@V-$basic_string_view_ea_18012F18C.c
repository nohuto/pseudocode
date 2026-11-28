/*
 * XREFs of ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18012F18C
 * Callers:
 *     ?GetScenarioCounter@ScenarioCounterStorage@Diagnostics@Microsoft@@AEBAKPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18012F22C (-GetScenarioCounter@ScenarioCounterStorage@Diagnostics@Microsoft@@AEBAKPEAUHKEY__@@V-$basic_stri.c)
 *     ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$07@4@_N@Z @ 0x1801F47E8 (--0HeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$.c)
 *     ??0ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x180213408 (--0ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Load@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ @ 0x180217B80 (-Load@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ?Load@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ @ 0x180218640 (-Load@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180042978 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY a1, __m128i *a2, void *a3)
{
  unsigned int Dword; // ebx
  __m128i v4; // xmm0
  int v6[4]; // [rsp+20h] [rbp-28h] BYREF
  __m128i v7; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a1 )
  {
    v4 = *a2;
    *(_QWORD *)&v6[2] = 0LL;
    *(_QWORD *)v6 = &pwsz;
    v7 = v4;
    Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(a1, (__int128 *)v6, &v7, a3);
    if ( (int)(Dword + 0x80000000) >= 0 && Dword != -2147024894 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        818LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
        (const char *)Dword);
  }
  else
  {
    Dword = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)0x80070057LL);
  }
  return Dword;
}
