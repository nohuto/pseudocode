/*
 * XREFs of ??$_Uninitialized_move@PEAUScenarioReportEntry@Diagnostics@Microsoft@@PEAU123@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@YAPEAUScenarioReportEntry@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@0@@Z @ 0x18024CD20
 * Callers:
 *     ??$_Emplace_reallocate@UScenarioReportEntry@Diagnostics@Microsoft@@@?$vector@UScenarioReportEntry@Diagnostics@Microsoft@@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUScenarioReportEntry@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18024AC58 (--$_Emplace_reallocate@UScenarioReportEntry@Diagnostics@Microsoft@@@-$vector@UScenarioReportEntr.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUScenarioReportEntry@Diagnostics@Microsoft@@0AEAV?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@0@@Z @ 0x18024AC1C (--$_Destroy_range@V-$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUSc.c)
 *     ??$construct@UScenarioReportEntry@Diagnostics@Microsoft@@U123@@?$_Default_allocator_traits@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@1@QEAUScenarioReportEntry@Diagnostics@Microsoft@@$$QEAU345@@Z @ 0x18024CD64 (--$construct@UScenarioReportEntry@Diagnostics@Microsoft@@U123@@-$_Default_allocator_traits@V-$al.c)
 */

__int64 __fastcall std::_Uninitialized_move<Microsoft::Diagnostics::ScenarioReportEntry *,Microsoft::Diagnostics::ScenarioReportEntry *,std::allocator<Microsoft::Diagnostics::ScenarioReportEntry>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r9

  v4 = a1;
  if ( a1 != a2 )
  {
    do
    {
      std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::ScenarioReportEntry>>::construct<Microsoft::Diagnostics::ScenarioReportEntry,Microsoft::Diagnostics::ScenarioReportEntry>(
        a1,
        a3,
        v4);
      a3 += 112LL;
      v4 = v5 + 112;
    }
    while ( v4 != v6 );
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ScenarioReportEntry>>(a3, a3);
  return a3;
}
