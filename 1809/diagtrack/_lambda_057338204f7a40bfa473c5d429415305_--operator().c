/*
 * XREFs of _lambda_057338204f7a40bfa473c5d429415305_::operator() @ 0x18012817C
 * Callers:
 *     wil::details::ScopeExitFn__lambda_057338204f7a40bfa473c5d429415305___::_ScopeExitFn__lambda_057338204f7a40bfa473c5d429415305___ @ 0x180128110 (wil--details--ScopeExitFn__lambda_057338204f7a40bfa473c5d429415305___--_ScopeExitFn__lambda_0573.c)
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x18012A844 (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITriggerInst@Diag.c)
 * Callees:
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800796BC (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x18007C148 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ?ReportCandidateTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBVITriggerInst@23@K_K2@Z @ 0x1802022A4 (-ReportCandidateTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBVITriggerInst@23.c)
 */

void __fastcall lambda_057338204f7a40bfa473c5d429415305_::operator()(__int64 a1)
{
  unsigned __int64 CurrentThreadCycleTime; // rax
  unsigned __int64 v3; // rax
  __int64 v4; // rdx
  _QWORD *v5; // r9

  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  v3 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(**(_QWORD **)(a1 + 24), CurrentThreadCycleTime);
  *v5 = v4;
  Microsoft::Diagnostics::UsageAnalyzer::ReportCandidateTrigger(
    *(&xmmword_180344FF0 + 1),
    *(const struct _GUID **)a1,
    **(const struct Microsoft::Diagnostics::ITriggerInst ***)(a1 + 8),
    (__int64)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL) - **(_QWORD **)(a1 + 16)) >> 4,
    v3,
    **(_QWORD **)(a1 + 32));
}
