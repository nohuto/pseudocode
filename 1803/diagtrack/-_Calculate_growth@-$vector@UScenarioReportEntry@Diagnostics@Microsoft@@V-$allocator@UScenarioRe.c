/*
 * XREFs of ?_Calculate_growth@?$vector@UScenarioReportEntry@Diagnostics@Microsoft@@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@AEBA_K_K@Z @ 0x1801A72F4
 * Callers:
 *     ??$emplace_back@UScenarioReportEntry@Diagnostics@Microsoft@@@?$vector@UScenarioReportEntry@Diagnostics@Microsoft@@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUScenarioReportEntry@Diagnostics@Microsoft@@$$QEAU234@@Z @ 0x1801A2480 (--$emplace_back@UScenarioReportEntry@Diagnostics@Microsoft@@@-$vector@UScenarioReportEntry@Diagn.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::vector<Microsoft::Diagnostics::ScenarioReportEntry>::_Calculate_growth(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rcx
  unsigned __int64 result; // rax

  v3 = (a1[2] - *a1) / 88LL;
  v4 = v3 >> 1;
  if ( v3 > 0x2E8BA2E8BA2E8BALL - (v3 >> 1) )
    return a2;
  result = v4 + v3;
  if ( v4 + v3 < a2 )
    return a2;
  return result;
}
