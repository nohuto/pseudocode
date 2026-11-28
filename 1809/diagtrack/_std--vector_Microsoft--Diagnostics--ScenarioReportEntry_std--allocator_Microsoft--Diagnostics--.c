/*
 * XREFs of _std::vector_Microsoft::Diagnostics::ScenarioReportEntry_std::allocator_Microsoft::Diagnostics::ScenarioReportEntry___::_Emplace_reallocate_Microsoft::Diagnostics::ScenarioReportEntry__::_1_::catch$41 @ 0x1801FAB1C
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@UScenarioReportEntry@Diagnostics@Microsoft@@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUScenarioReportEntry@Diagnostics@Microsoft@@0@Z @ 0x1802035E0 (-_Destroy@-$vector@UScenarioReportEntry@Diagnostics@Microsoft@@V-$allocator@UScenarioReportEntry.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::ScenarioReportEntry_std::allocator_Microsoft::Diagnostics::ScenarioReportEntry___::_Emplace_reallocate_Microsoft::Diagnostics::ScenarioReportEntry__::_1_::catch_41(
        __int64 a1,
        __int64 a2)
{
  std::vector<Microsoft::Diagnostics::ScenarioReportEntry>::_Destroy(a1, *(_QWORD *)(a2 + 136), *(_QWORD *)(a2 + 128));
  std::_Deallocate<16,0>(*(void **)(a2 + 48), (const struct std::nothrow_t *)(112LL * *(_QWORD *)(a2 + 152)));
  throw;
}
