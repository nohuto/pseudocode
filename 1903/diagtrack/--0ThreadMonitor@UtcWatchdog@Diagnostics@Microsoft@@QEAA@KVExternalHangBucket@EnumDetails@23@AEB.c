/*
 * XREFs of ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180048EB8
 * Callers:
 *     ?AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x18004A488 (-AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z.c)
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x18005FCDC (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x18006A440 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 *     ?AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800841DC (-AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x180084570 (-AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 *     ?GetLoggedInUserInfo@UserManager@Diagnostics@Microsoft@@QEAA?AU?$pair@_KV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@XZ @ 0x1800851D4 (-GetLoggedInUserInfo@UserManager@Diagnostics@Microsoft@@QEAA-AU-$pair@_KV-$unique_any_t@V-$uniqu.c)
 *     ?GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180085C5C (-GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV-$basic_string@_WU-$char_tr.c)
 *     ?OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z @ 0x18008692C (-OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z.c)
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x18009A810 (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NAEA_N@Z @ 0x1800A2790 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180115798 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x180142130 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@CAK_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_EVENT_TRACE_PROPERTIES@@K@Z @ 0x1801D3118 (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@CAK_KV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?EnableBinaryTracking@EtwSession@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801D32B4 (-EnableBinaryTracking@EtwSession@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x1801D3FE0 (-SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV-$vector@U_GUID@@V-$allocator@U_GUID@@@.c)
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x1801D41DC (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 *     ?StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801D4C04 (-StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_string_vi.c)
 *     ?StopConsumingGuid@EtwSession@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@_N@Z @ 0x1801D50D4 (-StopConsumingGuid@EtwSession@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@_N@Z.c)
 *     ?ImpersonateIfNonAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1801D8A94 (-ImpersonateIfNonAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJAEAV-$unique_any_t@V-$unique_storag.c)
 *     UtcAdminApi_SnapMiniTrace @ 0x1801D9550 (UtcAdminApi_SnapMiniTrace.c)
 *     UtcApi_ChangeEtmPauseState @ 0x1801D9630 (UtcApi_ChangeEtmPauseState.c)
 *     UtcApi_ClearTimerConfiguration @ 0x1801D9720 (UtcApi_ClearTimerConfiguration.c)
 *     UtcApi_DownloadLatestSettings @ 0x1801D9810 (UtcApi_DownloadLatestSettings.c)
 *     UtcApi_DownloadLatestSettingsForNamespace @ 0x1801D9910 (UtcApi_DownloadLatestSettingsForNamespace.c)
 *     UtcApi_DownloadLatestSettingsForNamespaceAsync @ 0x1801D9A30 (UtcApi_DownloadLatestSettingsForNamespaceAsync.c)
 *     UtcApi_EnableWERLocalReports @ 0x1801D9B50 (UtcApi_EnableWERLocalReports.c)
 *     UtcApi_EscalateScenario @ 0x1801D9C10 (UtcApi_EscalateScenario.c)
 *     UtcApi_EscalateScenario2 @ 0x1801D9D70 (UtcApi_EscalateScenario2.c)
 *     UtcApi_EscalateScenario3 @ 0x1801D9EE0 (UtcApi_EscalateScenario3.c)
 *     UtcApi_EscalateScenarioAsync @ 0x1801DA050 (UtcApi_EscalateScenarioAsync.c)
 *     UtcApi_EscalateScenarioAsync2 @ 0x1801DA1E0 (UtcApi_EscalateScenarioAsync2.c)
 *     UtcApi_EscalateScenarioAsync3 @ 0x1801DA350 (UtcApi_EscalateScenarioAsync3.c)
 *     UtcApi_ForceUpload @ 0x1801DA4C0 (UtcApi_ForceUpload.c)
 *     UtcApi_GetActiveScenarioList @ 0x1801DA5D0 (UtcApi_GetActiveScenarioList.c)
 *     UtcApi_GetActiveTraceInfo @ 0x1801DA6D0 (UtcApi_GetActiveTraceInfo.c)
 *     UtcApi_GetActiveTraceRuntime @ 0x1801DA7D0 (UtcApi_GetActiveTraceRuntime.c)
 *     UtcApi_GetApiVersion @ 0x1801DA8E0 (UtcApi_GetApiVersion.c)
 *     UtcApi_GetContextProperty @ 0x1801DA9E0 (UtcApi_GetContextProperty.c)
 *     UtcApi_GetCustomTraceList @ 0x1801DAAE0 (UtcApi_GetCustomTraceList.c)
 *     UtcApi_GetIdsFromCategory @ 0x1801DABE0 (UtcApi_GetIdsFromCategory.c)
 *     UtcApi_GetKnownTraceList @ 0x1801DACF0 (UtcApi_GetKnownTraceList.c)
 *     UtcApi_GetNextScheduledFireTime @ 0x1801DAE00 (UtcApi_GetNextScheduledFireTime.c)
 *     UtcApi_GetRunningEscalationsForContext @ 0x1801DAF10 (UtcApi_GetRunningEscalationsForContext.c)
 *     UtcApi_GetRunningTraces @ 0x1801DB020 (UtcApi_GetRunningTraces.c)
 *     UtcApi_GetTimerConfiguration @ 0x1801DB130 (UtcApi_GetTimerConfiguration.c)
 *     UtcApi_IsEscalationRunning @ 0x1801DB240 (UtcApi_IsEscalationRunning.c)
 *     UtcApi_IsEscalationRunningEx @ 0x1801DB360 (UtcApi_IsEscalationRunningEx.c)
 *     UtcApi_IsScenarioActive @ 0x1801DB470 (UtcApi_IsScenarioActive.c)
 *     UtcApi_IsTraceRunning @ 0x1801DB570 (UtcApi_IsTraceRunning.c)
 *     UtcApi_QueryDiagnosticCollectionState @ 0x1801DB690 (UtcApi_QueryDiagnosticCollectionState.c)
 *     UtcApi_QueryWERLocalReportsEnabled @ 0x1801DB780 (UtcApi_QueryWERLocalReportsEnabled.c)
 *     UtcApi_ReloadSettings @ 0x1801DB840 (UtcApi_ReloadSettings.c)
 *     UtcApi_ResetUsageMetrics @ 0x1801DB920 (UtcApi_ResetUsageMetrics.c)
 *     UtcApi_RestoreWERLocalReportsSettings @ 0x1801DB9E0 (UtcApi_RestoreWERLocalReportsSettings.c)
 *     UtcApi_SendSyntheticTrigger @ 0x1801DBAA0 (UtcApi_SendSyntheticTrigger.c)
 *     UtcApi_SnapCustomTrace @ 0x1801DBBD0 (UtcApi_SnapCustomTrace.c)
 *     UtcApi_StartCustomTrace @ 0x1801DBCB0 (UtcApi_StartCustomTrace.c)
 *     UtcApi_StopCustomTrace @ 0x1801DBDB0 (UtcApi_StopCustomTrace.c)
 *     UtcApi_UpdateTimerConfiguration @ 0x1801DBE70 (UtcApi_UpdateTimerConfiguration.c)
 *     UtcEventTranscriptApi_CancelFetchOperations @ 0x1801DBF90 (UtcEventTranscriptApi_CancelFetchOperations.c)
 *     UtcEventTranscriptApi_FetchDiagnosticsStats @ 0x1801DC0A0 (UtcEventTranscriptApi_FetchDiagnosticsStats.c)
 *     UtcEventTranscriptApi_FetchEventPerBinaryDistribution @ 0x1801DC180 (UtcEventTranscriptApi_FetchEventPerBinaryDistribution.c)
 *     UtcEventTranscriptApi_FetchEventPerCategoryDistribution @ 0x1801DC280 (UtcEventTranscriptApi_FetchEventPerCategoryDistribution.c)
 *     UtcEventTranscriptApi_FetchEventTags @ 0x1801DC370 (UtcEventTranscriptApi_FetchEventTags.c)
 *     UtcEventTranscriptApi_FetchKnownTags @ 0x1801DC470 (UtcEventTranscriptApi_FetchKnownTags.c)
 *     UtcEventTranscriptApi_FetchTranscriptRecordPayload @ 0x1801DC570 (UtcEventTranscriptApi_FetchTranscriptRecordPayload.c)
 *     UtcEventTranscriptApi_FetchTranscriptRecordsPage2 @ 0x1801DC660 (UtcEventTranscriptApi_FetchTranscriptRecordsPage2.c)
 *     UtcEventTranscriptApi_FetchTranscriptStats @ 0x1801DC7B0 (UtcEventTranscriptApi_FetchTranscriptStats.c)
 *     UtcEventTranscriptApi_GetTranscriptConfiguration @ 0x1801DC8E0 (UtcEventTranscriptApi_GetTranscriptConfiguration.c)
 *     UtcEventTranscriptApi_IsSampledIn @ 0x1801DC9C0 (UtcEventTranscriptApi_IsSampledIn.c)
 *     UtcEventTranscriptApi_SetTranscriptConfiguration @ 0x1801DCB20 (UtcEventTranscriptApi_SetTranscriptConfiguration.c)
 *     UtcTelemetryOptInApi_SetTelemetryOptIn @ 0x1801DCC00 (UtcTelemetryOptInApi_SetTelemetryOptIn.c)
 *     UtcTenantApi_ForceUpload @ 0x1801DCCF0 (UtcTenantApi_ForceUpload.c)
 *     UtcTenantApi_RegisterTelemetryTenant @ 0x1801DCE00 (UtcTenantApi_RegisterTelemetryTenant.c)
 *     UtcTenantApi_UnregisterTelemetryTenant @ 0x1801DCF20 (UtcTenantApi_UnregisterTelemetryTenant.c)
 *     UtcTenantApi_UpdateDailyUploadQuota @ 0x1801DD080 (UtcTenantApi_UpdateDailyUploadQuota.c)
 *     UtcWerHelperApi_EnableWerLocalReports @ 0x1801DD1E0 (UtcWerHelperApi_EnableWerLocalReports.c)
 *     UtcWerHelperApi_ExtractReport @ 0x1801DD2A0 (UtcWerHelperApi_ExtractReport.c)
 *     UtcWerHelperApi_FetchReportCount @ 0x1801DD3A0 (UtcWerHelperApi_FetchReportCount.c)
 *     UtcWerHelperApi_FetchReportData2 @ 0x1801DD490 (UtcWerHelperApi_FetchReportData2.c)
 *     UtcWerHelperApi_QueryWerLocalReportsEnabled @ 0x1801DD590 (UtcWerHelperApi_QueryWerLocalReportsEnabled.c)
 *     UtcWerHelperApi_RestoreWerLocalReportsSettings @ 0x1801DD650 (UtcWerHelperApi_RestoreWerLocalReportsSettings.c)
 *     ?ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@6@AEA_N@Z @ 0x18024410C (-ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@.c)
 *     ?Execute@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18026A210 (-Execute@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ?NotifyDynamicThreadIntervalBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@KVExternalHangBucket@EnumDetails@23@@Z @ 0x1800B5284 (-NotifyDynamicThreadIntervalBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAA-AV-$_List_iterator@V-$.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor(
        __int64 a1,
        unsigned int a2,
        char a3,
        _OWORD *a4)
{
  _OWORD *v5; // rdi
  __int64 v7; // rcx
  __int64 v8; // rax
  _OWORD *v9; // rcx
  __int128 v10; // xmm1
  char v12; // [rsp+30h] [rbp+8h] BYREF

  v5 = a4;
  *(_QWORD *)a1 = 0LL;
  *(_WORD *)(a1 + 8) = 0;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180381330, 0LL, 0LL) )
  {
    LOBYTE(a4) = a3;
    v7 = *(_QWORD *)Microsoft::Diagnostics::UtcWatchdog::NotifyDynamicThreadIntervalBegin(
                      xmmword_180381330,
                      &v12,
                      a2,
                      a4);
    v8 = 9LL;
    *(_QWORD *)a1 = v7;
    v9 = (_OWORD *)(v7 + 16);
    do
    {
      *v9 = *v5;
      v9[1] = v5[1];
      v9[2] = v5[2];
      v9[3] = v5[3];
      v9[4] = v5[4];
      v9[5] = v5[5];
      v9[6] = v5[6];
      v9 += 8;
      v10 = v5[7];
      v5 += 8;
      *(v9 - 1) = v10;
      --v8;
    }
    while ( v8 );
    *v9 = *v5;
    v9[1] = v5[1];
    v9[2] = v5[2];
    v9[3] = v5[3];
    v9[4] = v5[4];
    *(_BYTE *)(a1 + 9) = a3;
    *(_BYTE *)(a1 + 8) = 1;
  }
  return a1;
}
