/*
 * XREFs of _std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::ScenarioReportEntry_____ptr64_Microsoft::Diagnostics::ScenarioReportEntry_____ptr64_std::allocator_Microsoft::Diagnostics::ScenarioReportEntry____::_1_::catch$19 @ 0x1801A234F
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUScenarioReportEntry@Diagnostics@Microsoft@@0AEAV?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@0@@Z @ 0x18019E988 (--$_Destroy_range@V-$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUSc.c)
 */

void __fastcall __noreturn std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::ScenarioReportEntry_____ptr64_Microsoft::Diagnostics::ScenarioReportEntry_____ptr64_std::allocator_Microsoft::Diagnostics::ScenarioReportEntry____::_1_::catch_19(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ScenarioReportEntry>>(
    *(_QWORD *)(a2 + 88),
    *(_QWORD *)(a2 + 80));
  throw;
}
