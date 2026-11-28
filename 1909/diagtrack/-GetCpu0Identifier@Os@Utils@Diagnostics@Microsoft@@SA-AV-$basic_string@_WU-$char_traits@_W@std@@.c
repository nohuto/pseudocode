/*
 * XREFs of ?GetCpu0Identifier@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180147A9C
 * Callers:
 *     ?AppendCommonEscalationSyntheticFields@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXAEAVAsimovSyntheticEvent@23@AEBUDetailedResults@123@@Z @ 0x180141A24 (-AppendCommonEscalationSyntheticFields@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXAEAVAsimov.c)
 *     _lambda_c4e306e129bfd82d4ad1dcbec60ce4b6_::operator() @ 0x18020CF88 (_lambda_c4e306e129bfd82d4ad1dcbec60ce4b6_--operator().c)
 *     ?LogThreadCycleStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802100CC (-LogThreadCycleStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180043160 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetCpu0Identifier(__int64 a1)
{
  __int128 v3; // [rsp+30h] [rbp-28h] BYREF
  __int128 v4; // [rsp+40h] [rbp-18h] BYREF

  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 7LL;
  *(_WORD *)a1 = 0;
  v3 = *(_OWORD *)&off_1802A0530;
  v4 = *(_OWORD *)&off_1802A0550;
  Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v4, (const void **)&v3, (_OWORD *)a1);
  return a1;
}
