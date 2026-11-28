/*
 * XREFs of ??$_Destroy_range@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUScenarioReportEntry@Diagnostics@Microsoft@@0AEAV?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@0@@Z @ 0x18024AC1C
 * Callers:
 *     ?LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x180162EA8 (-LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 *     ??$_Emplace_reallocate@UScenarioReportEntry@Diagnostics@Microsoft@@@?$vector@UScenarioReportEntry@Diagnostics@Microsoft@@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUScenarioReportEntry@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18024AC58 (--$_Emplace_reallocate@UScenarioReportEntry@Diagnostics@Microsoft@@@-$vector@UScenarioReportEntr.c)
 *     ??$_Uninitialized_move@PEAUScenarioReportEntry@Diagnostics@Microsoft@@PEAU123@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@YAPEAUScenarioReportEntry@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@0@@Z @ 0x18024CD20 (--$_Uninitialized_move@PEAUScenarioReportEntry@Diagnostics@Microsoft@@PEAU123@V-$allocator@UScen.c)
 *     ??1?$vector@UScenarioReportEntry@Diagnostics@Microsoft@@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18024D8F8 (--1-$vector@UScenarioReportEntry@Diagnostics@Microsoft@@V-$allocator@UScenarioReportEntry@Diagno.c)
 *     _std::vector_Microsoft::Diagnostics::ScenarioReportEntry_std::allocator_Microsoft::Diagnostics::ScenarioReportEntry___::_Emplace_reallocate_Microsoft::Diagnostics::ScenarioReportEntry__::_1_::catch$0 @ 0x1802C4CEF (_std--vector_Microsoft--Diagnostics--ScenarioReportEntry_std--allocator_Microsoft--Diagnostics--.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ScenarioReportEntry>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      result = std::wstring::_Tidy_deallocate(v3 + 16);
      v3 += 112LL;
    }
    while ( v3 != a2 );
  }
  return result;
}
