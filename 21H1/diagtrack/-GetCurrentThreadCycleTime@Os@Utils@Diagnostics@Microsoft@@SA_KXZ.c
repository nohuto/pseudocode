/*
 * XREFs of ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800C7640
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x1800B6FD4 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x1800C54D0 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     _lambda_a98686c6822a27dc469140eca87238a5_::operator() @ 0x1800C5BBC (_lambda_a98686c6822a27dc469140eca87238a5_--operator().c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1800C5D6C (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800C73F4 (-FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _lambda_4a4251aa83a7ef39f0c06962be1c3ca2_::operator() @ 0x1800C75A0 (_lambda_4a4251aa83a7ef39f0c06962be1c3ca2_--operator().c)
 *     wil::details::lambda_call__lambda_c30787208b28924d29dff37d7036f660___::_lambda_call__lambda_c30787208b28924d29dff37d7036f660___ @ 0x1800C76A4 (wil--details--lambda_call__lambda_c30787208b28924d29dff37d7036f660___--_lambda_call__lambda_c307.c)
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V?$optional@K@std@@@Z @ 0x1800C7720 (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V-$optional@K@std@@.c)
 *     _lambda_b1ce2253b58bd929a377e83dd36d1e19_::operator() @ 0x1800C7B80 (_lambda_b1ce2253b58bd929a377e83dd36d1e19_--operator().c)
 *     ?AppendCommonEscalationSyntheticFields@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXAEAVAsimovSyntheticEvent@23@AEBUDetailedResults@123@@Z @ 0x1800C7C94 (-AppendCommonEscalationSyntheticFields@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXAEAVAsimov.c)
 *     ?SendTraceLogging@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRACELOGGING_EVENT_DESCRIPTOR@@PEBU4@4K@Z @ 0x1801CEC50 (-SendTraceLogging@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRACELO.c)
 *     _lambda_b5bb61d6d913d62f9a28e369446adb03_::operator() @ 0x1801E6BEC (_lambda_b5bb61d6d913d62f9a28e369446adb03_--operator().c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1801EB9AC (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x1801F9900 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 *     ?StaticEtlEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x180229260 (-StaticEtlEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime(void)
{
  HANDLE CurrentThread; // rax
  unsigned __int64 CycleTime; // [rsp+30h] [rbp+8h] BYREF

  CurrentThread = GetCurrentThread();
  CycleTime = 0LL;
  QueryThreadCycleTime(CurrentThread, &CycleTime);
  return CycleTime;
}
