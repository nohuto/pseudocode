/*
 * XREFs of ??0UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@K@Z @ 0x18006B88C
 * Callers:
 *     ?AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x18006C5B4 (-AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z.c)
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x180078FEC (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     UtcApi_ChangeEtmPauseState @ 0x1801D1C40 (UtcApi_ChangeEtmPauseState.c)
 *     UtcApi_ClearTimerConfiguration @ 0x1801D1CF0 (UtcApi_ClearTimerConfiguration.c)
 *     UtcApi_DownloadLatestSettings @ 0x1801D1DA0 (UtcApi_DownloadLatestSettings.c)
 *     UtcApi_DownloadLatestSettingsForNamespace @ 0x1801D1E60 (UtcApi_DownloadLatestSettingsForNamespace.c)
 *     UtcApi_DownloadLatestSettingsForNamespaceAsync @ 0x1801D1F40 (UtcApi_DownloadLatestSettingsForNamespaceAsync.c)
 *     UtcApi_EnableWERLocalReports @ 0x1801D2020 (UtcApi_EnableWERLocalReports.c)
 *     UtcApi_EscalateScenario @ 0x1801D20C0 (UtcApi_EscalateScenario.c)
 *     UtcApi_EscalateScenario2 @ 0x1801D21E0 (UtcApi_EscalateScenario2.c)
 *     UtcApi_EscalateScenarioAsync @ 0x1801D2300 (UtcApi_EscalateScenarioAsync.c)
 *     UtcApi_EscalateScenarioAsync2 @ 0x1801D2450 (UtcApi_EscalateScenarioAsync2.c)
 *     UtcApi_ForceUpload @ 0x1801D2570 (UtcApi_ForceUpload.c)
 *     UtcApi_GetActiveScenarioList @ 0x1801D2640 (UtcApi_GetActiveScenarioList.c)
 *     UtcApi_GetActiveTraceInfo @ 0x1801D2700 (UtcApi_GetActiveTraceInfo.c)
 *     UtcApi_GetActiveTraceRuntime @ 0x1801D27C0 (UtcApi_GetActiveTraceRuntime.c)
 *     UtcApi_GetCustomTraceList @ 0x1801D2890 (UtcApi_GetCustomTraceList.c)
 *     UtcApi_GetKnownTraceList @ 0x1801D2950 (UtcApi_GetKnownTraceList.c)
 *     UtcApi_GetNextScheduledFireTime @ 0x1801D2A20 (UtcApi_GetNextScheduledFireTime.c)
 *     UtcApi_GetTimerConfiguration @ 0x1801D2AF0 (UtcApi_GetTimerConfiguration.c)
 *     UtcApi_IsEscalationRunning @ 0x1801D2BC0 (UtcApi_IsEscalationRunning.c)
 *     UtcApi_IsEscalationRunningEx @ 0x1801D2CA0 (UtcApi_IsEscalationRunningEx.c)
 *     UtcApi_IsScenarioActive @ 0x1801D2D80 (UtcApi_IsScenarioActive.c)
 *     UtcApi_IsTraceRunning @ 0x1801D2E50 (UtcApi_IsTraceRunning.c)
 *     UtcApi_QueryDiagnosticCollectionState @ 0x1801D2F40 (UtcApi_QueryDiagnosticCollectionState.c)
 *     UtcApi_QueryWERLocalReportsEnabled @ 0x1801D3000 (UtcApi_QueryWERLocalReportsEnabled.c)
 *     UtcApi_ReloadSettings @ 0x1801D30A0 (UtcApi_ReloadSettings.c)
 *     UtcApi_ResetUsageMetrics @ 0x1801D3150 (UtcApi_ResetUsageMetrics.c)
 *     UtcApi_RestoreWERLocalReportsSettings @ 0x1801D31F0 (UtcApi_RestoreWERLocalReportsSettings.c)
 *     UtcApi_SendSyntheticTrigger @ 0x1801D3290 (UtcApi_SendSyntheticTrigger.c)
 *     UtcApi_SnapCustomTrace @ 0x1801D3380 (UtcApi_SnapCustomTrace.c)
 *     UtcApi_StartCustomTrace @ 0x1801D3430 (UtcApi_StartCustomTrace.c)
 *     UtcApi_StopCustomTrace @ 0x1801D34F0 (UtcApi_StopCustomTrace.c)
 *     UtcApi_UpdateTimerConfiguration @ 0x1801D3590 (UtcApi_UpdateTimerConfiguration.c)
 *     UtcEventTranscriptApi_CancelFetchOperations @ 0x1801D3680 (UtcEventTranscriptApi_CancelFetchOperations.c)
 *     UtcEventTranscriptApi_FetchEventTags @ 0x1801D3770 (UtcEventTranscriptApi_FetchEventTags.c)
 *     UtcEventTranscriptApi_FetchKnownTags @ 0x1801D3840 (UtcEventTranscriptApi_FetchKnownTags.c)
 *     UtcEventTranscriptApi_FetchTranscriptRecordPayload @ 0x1801D3910 (UtcEventTranscriptApi_FetchTranscriptRecordPayload.c)
 *     UtcEventTranscriptApi_FetchTranscriptRecordsPage2 @ 0x1801D39D0 (UtcEventTranscriptApi_FetchTranscriptRecordsPage2.c)
 *     UtcEventTranscriptApi_FetchTranscriptStats @ 0x1801D3AE0 (UtcEventTranscriptApi_FetchTranscriptStats.c)
 *     UtcEventTranscriptApi_IsSampledIn @ 0x1801D3BE0 (UtcEventTranscriptApi_IsSampledIn.c)
 *     UtcTelemetryOptInApi_SetTelemetryOptIn @ 0x1801D3D00 (UtcTelemetryOptInApi_SetTelemetryOptIn.c)
 *     UtcTenantApi_ForceUpload @ 0x1801D3DB0 (UtcTenantApi_ForceUpload.c)
 *     UtcTenantApi_RegisterTelemetryTenant @ 0x1801D3E90 (UtcTenantApi_RegisterTelemetryTenant.c)
 *     UtcTenantApi_UnregisterTelemetryTenant @ 0x1801D3F70 (UtcTenantApi_UnregisterTelemetryTenant.c)
 *     UtcTenantApi_UpdateDailyUploadQuota @ 0x1801D4030 (UtcTenantApi_UpdateDailyUploadQuota.c)
 *     UtcWerHelperApi_EnableWerLocalReports @ 0x1801D40F0 (UtcWerHelperApi_EnableWerLocalReports.c)
 *     UtcWerHelperApi_ExtractReport @ 0x1801D4190 (UtcWerHelperApi_ExtractReport.c)
 *     UtcWerHelperApi_FetchReportCount @ 0x1801D4260 (UtcWerHelperApi_FetchReportCount.c)
 *     UtcWerHelperApi_FetchReportData @ 0x1801D4320 (UtcWerHelperApi_FetchReportData.c)
 *     UtcWerHelperApi_FetchReportData2 @ 0x1801D43F0 (UtcWerHelperApi_FetchReportData2.c)
 *     UtcWerHelperApi_QueryWerLocalReportsEnabled @ 0x1801D44C0 (UtcWerHelperApi_QueryWerLocalReportsEnabled.c)
 *     UtcWerHelperApi_RestoreWerLocalReportsSettings @ 0x1801D4560 (UtcWerHelperApi_RestoreWerLocalReportsSettings.c)
 * Callees:
 *     ?NotifyActionBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800C8C14 (-NotifyActionBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z.c)
 */

Microsoft::Diagnostics::UtcWatchdogActionWrapper *__fastcall Microsoft::Diagnostics::UtcWatchdogActionWrapper::UtcWatchdogActionWrapper(
        Microsoft::Diagnostics::UtcWatchdogActionWrapper *this,
        unsigned int a2)
{
  *(_BYTE *)this = 0;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180345040 + 1, 0LL, 0LL) )
  {
    Microsoft::Diagnostics::UtcWatchdog::NotifyActionBegin(*(&xmmword_180345040 + 1), a2);
    *(_BYTE *)this = 1;
  }
  return this;
}
