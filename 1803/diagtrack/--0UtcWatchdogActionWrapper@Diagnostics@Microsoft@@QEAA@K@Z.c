/*
 * XREFs of ??0UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@K@Z @ 0x180059600
 * Callers:
 *     ?AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x18005A4CC (-AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z.c)
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x1800632AC (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     UtcApi_ChangeEtmPauseState @ 0x18017CB70 (UtcApi_ChangeEtmPauseState.c)
 *     UtcApi_ClearTimerConfiguration @ 0x18017CC20 (UtcApi_ClearTimerConfiguration.c)
 *     UtcApi_DownloadLatestSettings @ 0x18017CCD0 (UtcApi_DownloadLatestSettings.c)
 *     UtcApi_DownloadLatestSettingsForNamespace @ 0x18017CD90 (UtcApi_DownloadLatestSettingsForNamespace.c)
 *     UtcApi_DownloadLatestSettingsForNamespaceAsync @ 0x18017CE70 (UtcApi_DownloadLatestSettingsForNamespaceAsync.c)
 *     UtcApi_EnableWERLocalReports @ 0x18017CF50 (UtcApi_EnableWERLocalReports.c)
 *     UtcApi_EscalateScenario @ 0x18017D000 (UtcApi_EscalateScenario.c)
 *     UtcApi_EscalateScenario2 @ 0x18017D110 (UtcApi_EscalateScenario2.c)
 *     UtcApi_EscalateScenarioAsync @ 0x18017D230 (UtcApi_EscalateScenarioAsync.c)
 *     UtcApi_EscalateScenarioAsync2 @ 0x18017D370 (UtcApi_EscalateScenarioAsync2.c)
 *     UtcApi_ForceUpload @ 0x18017D490 (UtcApi_ForceUpload.c)
 *     UtcApi_GetActiveScenarioList @ 0x18017D560 (UtcApi_GetActiveScenarioList.c)
 *     UtcApi_GetActiveTraceInfo @ 0x18017D620 (UtcApi_GetActiveTraceInfo.c)
 *     UtcApi_GetActiveTraceRuntime @ 0x18017D6E0 (UtcApi_GetActiveTraceRuntime.c)
 *     UtcApi_GetCustomTraceList @ 0x18017D7B0 (UtcApi_GetCustomTraceList.c)
 *     UtcApi_GetKnownTraceList @ 0x18017D870 (UtcApi_GetKnownTraceList.c)
 *     UtcApi_GetNextScheduledFireTime @ 0x18017D940 (UtcApi_GetNextScheduledFireTime.c)
 *     UtcApi_GetTimerConfiguration @ 0x18017DA10 (UtcApi_GetTimerConfiguration.c)
 *     UtcApi_IsEscalationRunning @ 0x18017DAE0 (UtcApi_IsEscalationRunning.c)
 *     UtcApi_IsEscalationRunningEx @ 0x18017DBC0 (UtcApi_IsEscalationRunningEx.c)
 *     UtcApi_IsScenarioActive @ 0x18017DCA0 (UtcApi_IsScenarioActive.c)
 *     UtcApi_IsTraceRunning @ 0x18017DD70 (UtcApi_IsTraceRunning.c)
 *     UtcApi_QueryWERLocalReportsEnabled @ 0x18017DE60 (UtcApi_QueryWERLocalReportsEnabled.c)
 *     UtcApi_ReloadSettings @ 0x18017DF10 (UtcApi_ReloadSettings.c)
 *     UtcApi_ResetUsageMetrics @ 0x18017DFC0 (UtcApi_ResetUsageMetrics.c)
 *     UtcApi_RestoreWERLocalReportsSettings @ 0x18017E050 (UtcApi_RestoreWERLocalReportsSettings.c)
 *     UtcApi_SendSyntheticTrigger @ 0x18017E100 (UtcApi_SendSyntheticTrigger.c)
 *     UtcApi_SnapCustomTrace @ 0x18017E1F0 (UtcApi_SnapCustomTrace.c)
 *     UtcApi_StartCustomTrace @ 0x18017E2A0 (UtcApi_StartCustomTrace.c)
 *     UtcApi_StopCustomTrace @ 0x18017E360 (UtcApi_StopCustomTrace.c)
 *     UtcApi_UpdateTimerConfiguration @ 0x18017E3F0 (UtcApi_UpdateTimerConfiguration.c)
 *     UtcEventTranscriptApi_FetchEventTags @ 0x18017E4D0 (UtcEventTranscriptApi_FetchEventTags.c)
 *     UtcEventTranscriptApi_FetchKnownTags @ 0x18017E590 (UtcEventTranscriptApi_FetchKnownTags.c)
 *     UtcEventTranscriptApi_FetchTranscriptRecordPayload @ 0x18017E650 (UtcEventTranscriptApi_FetchTranscriptRecordPayload.c)
 *     UtcEventTranscriptApi_FetchTranscriptRecordsPage @ 0x18017E700 (UtcEventTranscriptApi_FetchTranscriptRecordsPage.c)
 *     UtcEventTranscriptApi_FetchTranscriptRecordsPage2 @ 0x18017E810 (UtcEventTranscriptApi_FetchTranscriptRecordsPage2.c)
 *     UtcEventTranscriptApi_FetchTranscriptStats @ 0x18017E920 (UtcEventTranscriptApi_FetchTranscriptStats.c)
 *     UtcEventTranscriptApi_IsSampledIn @ 0x18017EA20 (UtcEventTranscriptApi_IsSampledIn.c)
 *     UtcTelemetryOptInApi_SetTelemetryOptIn @ 0x18017EB30 (UtcTelemetryOptInApi_SetTelemetryOptIn.c)
 *     UtcTenantApi_ForceUpload @ 0x18017EBE0 (UtcTenantApi_ForceUpload.c)
 *     UtcTenantApi_RegisterTelemetryTenant @ 0x18017ECB0 (UtcTenantApi_RegisterTelemetryTenant.c)
 *     UtcTenantApi_UnregisterTelemetryTenant @ 0x18017ED90 (UtcTenantApi_UnregisterTelemetryTenant.c)
 *     UtcTenantApi_UpdateDailyUploadQuota @ 0x18017EEB0 (UtcTenantApi_UpdateDailyUploadQuota.c)
 * Callees:
 *     ?NotifyActionBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800A983C (-NotifyActionBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z.c)
 */

Microsoft::Diagnostics::UtcWatchdogActionWrapper *__fastcall Microsoft::Diagnostics::UtcWatchdogActionWrapper::UtcWatchdogActionWrapper(
        Microsoft::Diagnostics::UtcWatchdogActionWrapper *this,
        unsigned int a2)
{
  *(_BYTE *)this = 0;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D68E8, 0LL, 0LL) )
  {
    Microsoft::Diagnostics::UtcWatchdog::NotifyActionBegin(xmmword_1802D68E8, a2);
    *(_BYTE *)this = 1;
  }
  return this;
}
