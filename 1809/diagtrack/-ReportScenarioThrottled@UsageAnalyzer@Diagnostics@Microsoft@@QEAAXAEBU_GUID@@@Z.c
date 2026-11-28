/*
 * XREFs of ?ReportScenarioThrottled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x180203074
 * Callers:
 *     ?IncrementScenarioCompletionThrottleCounter@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x18012A388 (-IncrementScenarioCompletionThrottleCounter@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenari.c)
 * Callees:
 *     ??$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z @ 0x1801F9C08 (--$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1801FD474 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioThrottled(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct _GUID *a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  int v6; // eax
  _QWORD v7[4]; // [rsp+28h] [rbp-20h] BYREF

  v4 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 608);
  v5 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 608));
  if ( v5 )
    std::_Throw_C_error(v5);
  std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
    (__int64 *)this + 89,
    (__int64)v7,
    a2);
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>((unsigned __int16 *)(v7[0] + 106LL), 1u);
  v6 = _Mtx_unlock(v4);
  if ( v6 )
    std::_Throw_C_error(v6);
}
