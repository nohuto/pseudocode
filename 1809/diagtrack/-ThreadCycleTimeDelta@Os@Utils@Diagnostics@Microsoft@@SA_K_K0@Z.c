/*
 * XREFs of ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x18007C148
 * Callers:
 *     _lambda_b5bb61d6d913d62f9a28e369446adb03_::operator() @ 0x180021768 (_lambda_b5bb61d6d913d62f9a28e369446adb03_--operator().c)
 *     wil::details::ScopeExitFn__lambda_c30787208b28924d29dff37d7036f660___::_ScopeExitFn__lambda_c30787208b28924d29dff37d7036f660___ @ 0x18007845C (wil--details--ScopeExitFn__lambda_c30787208b28924d29dff37d7036f660___--_ScopeExitFn__lambda_c307.c)
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x180078FEC (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     wil::details::ScopeExitFn__lambda_bb38e5ff071b13536103dfa51a5e5434___::_ScopeExitFn__lambda_bb38e5ff071b13536103dfa51a5e5434___ @ 0x1800A9060 (wil--details--ScopeExitFn__lambda_bb38e5ff071b13536103dfa51a5e5434___--_ScopeExitFn__lambda_bb38.c)
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1800AD30C (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     _lambda_057338204f7a40bfa473c5d429415305_::operator() @ 0x18012817C (_lambda_057338204f7a40bfa473c5d429415305_--operator().c)
 *     _lambda_4a4251aa83a7ef39f0c06962be1c3ca2_::operator() @ 0x1801281E0 (_lambda_4a4251aa83a7ef39f0c06962be1c3ca2_--operator().c)
 *     ?ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x18012A674 (-ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@VITriggerInst@Diagnostics.c)
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x18012A844 (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITriggerInst@Diag.c)
 *     _lambda_a98686c6822a27dc469140eca87238a5_::operator() @ 0x180141FB0 (_lambda_a98686c6822a27dc469140eca87238a5_--operator().c)
 *     ?AppendCommonEscalationSyntheticFields@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXAEAVAsimovSyntheticEvent@23@AEBUDetailedResults@123@@Z @ 0x18014248C (-AppendCommonEscalationSyntheticFields@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXAEAVAsimov.c)
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K1AEAVWideStringStream@23@AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N6@Z @ 0x1801451B0 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K1AEAVWideStrin.c)
 *     ?AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N1_K@Z @ 0x1801A69F8 (-AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTriggerInst@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(unsigned __int64 a1, unsigned __int64 a2)
{
  __int64 v2; // r8

  v2 = 0LL;
  if ( a1 && a2 )
    return (a2 - a1) & -(__int64)(a1 < a2);
  return v2;
}
