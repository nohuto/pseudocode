/*
 * XREFs of ?ReportScenarioThrottled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x180252CBC
 * Callers:
 *     ?IncrementScenarioCompletionThrottleCounter@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x1800BAB80 (-IncrementScenarioCompletionThrottleCounter@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenari.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z @ 0x18007C824 (--$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z.c)
 *     ??A?$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAAEAUReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@AEBU_GUID@@@Z @ 0x1801471EC (--A-$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V-$al.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioThrottled(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct _GUID *a2)
{
  std::_Mutex_base *v4; // rbx
  __int64 v5; // rax

  v4 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 608);
  std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 608));
  v5 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::operator[](
         (__int64)this + 712,
         (__int64)a2);
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>((unsigned __int16 *)(v5 + 58), 1u);
  std::_Mutex_base::unlock(v4);
}
