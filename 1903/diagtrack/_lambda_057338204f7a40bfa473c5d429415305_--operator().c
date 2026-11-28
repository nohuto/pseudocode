/*
 * XREFs of _lambda_057338204f7a40bfa473c5d429415305_::operator() @ 0x180128888
 * Callers:
 *     wil::details::lambda_call__lambda_057338204f7a40bfa473c5d429415305___::_lambda_call__lambda_057338204f7a40bfa473c5d429415305___ @ 0x18012881C (wil--details--lambda_call__lambda_057338204f7a40bfa473c5d429415305___--_lambda_call__lambda_0573.c)
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x18012AF84 (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITriggerInst@Diag.c)
 * Callees:
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18006065C (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x1800639F4 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ?ReportCandidateTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBVITriggerInst@23@K_K2@Z @ 0x18020C08C (-ReportCandidateTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBVITriggerInst@23.c)
 */

void __fastcall lambda_057338204f7a40bfa473c5d429415305_::operator()(__int64 a1)
{
  Microsoft::Diagnostics::UsageAnalyzer *v1; // rbx
  unsigned __int64 CurrentThreadCycleTime; // rax
  unsigned __int64 v4; // rax
  __int64 v5; // rdx
  _QWORD *v6; // r9

  v1 = *(&xmmword_1803812E0 + 1);
  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  v4 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(**(_QWORD **)(a1 + 24), CurrentThreadCycleTime);
  *v6 = v5;
  Microsoft::Diagnostics::UsageAnalyzer::ReportCandidateTrigger(
    v1,
    *(const struct _GUID **)a1,
    **(const struct Microsoft::Diagnostics::ITriggerInst ***)(a1 + 8),
    (__int64)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL) - **(_QWORD **)(a1 + 16)) >> 4,
    v4,
    **(_QWORD **)(a1 + 32));
}
