/*
 * XREFs of ??$emplace_back@UScenarioReportEntry@Diagnostics@Microsoft@@@?$vector@UScenarioReportEntry@Diagnostics@Microsoft@@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUScenarioReportEntry@Diagnostics@Microsoft@@$$QEAU234@@Z @ 0x1801FD8DC
 * Callers:
 *     ?LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x180200600 (-LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::ScenarioReportEntry>::emplace_back<Microsoft::Diagnostics::ScenarioReportEntry>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v3; // rdx
  __int64 result; // rax

  v3 = a1[1];
  if ( a1[2] == v3 )
    return std::vector<Microsoft::Diagnostics::ScenarioReportEntry>::_Emplace_reallocate<Microsoft::Diagnostics::ScenarioReportEntry>(
             a1,
             v3,
             a2);
  *(_OWORD *)v3 = *(_OWORD *)a2;
  *(_QWORD *)(v3 + 32) = 0LL;
  *(_QWORD *)(v3 + 40) = 0LL;
  *(_OWORD *)(v3 + 16) = *(_OWORD *)(a2 + 16);
  *(_OWORD *)(v3 + 32) = *(_OWORD *)(a2 + 32);
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_QWORD *)(a2 + 40) = 7LL;
  *(_WORD *)(a2 + 16) = 0;
  *(_QWORD *)(v3 + 48) = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(v3 + 56) = *(_QWORD *)(a2 + 56);
  *(_DWORD *)(v3 + 64) = *(_DWORD *)(a2 + 64);
  *(_DWORD *)(v3 + 68) = *(_DWORD *)(a2 + 68);
  *(_DWORD *)(v3 + 72) = *(_DWORD *)(a2 + 72);
  *(_DWORD *)(v3 + 76) = *(_DWORD *)(a2 + 76);
  *(_WORD *)(v3 + 80) = *(_WORD *)(a2 + 80);
  *(_WORD *)(v3 + 82) = *(_WORD *)(a2 + 82);
  *(_DWORD *)(v3 + 84) = *(_DWORD *)(a2 + 84);
  *(_WORD *)(v3 + 88) = *(_WORD *)(a2 + 88);
  *(_WORD *)(v3 + 90) = *(_WORD *)(a2 + 90);
  *(_WORD *)(v3 + 92) = *(_WORD *)(a2 + 92);
  *(_WORD *)(v3 + 94) = *(_WORD *)(a2 + 94);
  *(_WORD *)(v3 + 96) = *(_WORD *)(a2 + 96);
  *(_WORD *)(v3 + 98) = *(_WORD *)(a2 + 98);
  *(_WORD *)(v3 + 100) = *(_WORD *)(a2 + 100);
  *(_WORD *)(v3 + 102) = *(_WORD *)(a2 + 102);
  *(_WORD *)(v3 + 104) = *(_WORD *)(a2 + 104);
  result = a1[1];
  a1[1] = result + 112;
  return result;
}
