/*
 * XREFs of ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x1800A52B8
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x18006ED08 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     ?ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@6@AEA_N@Z @ 0x1800A3578 (-ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@.c)
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x1800A4300 (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 *     ?StopConsumingGuid@EtwSession@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@_N@Z @ 0x1800A4E80 (-StopConsumingGuid@EtwSession@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@_N@Z.c)
 *     ?AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x1800FB118 (-AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 *     ?GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800FBE04 (-GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV-$basic_string@_WU-$char_tr.c)
 *     ?AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x18011B3FC (-AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z.c)
 *     ?SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180131F64 (-SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV-$vector@U_GUID@@V-$allocator@U_GUID@@@.c)
 *     UtcTenantApi_RegisterTelemetryTenant @ 0x180142700 (UtcTenantApi_RegisterTelemetryTenant.c)
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@CAK_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_EVENT_TRACE_PROPERTIES@@K@Z @ 0x18014DCA8 (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@CAK_KV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x18017DBB8 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 *     ?AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018E5CC (-AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetLoggedInUserInfo@UserManager@Diagnostics@Microsoft@@QEAA?AU?$pair@_KV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@XZ @ 0x18018EFDC (-GetLoggedInUserInfo@UserManager@Diagnostics@Microsoft@@QEAA-AU-$pair@_KV-$unique_any_t@V-$uniqu.c)
 *     ?OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z @ 0x18018F63C (-OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z.c)
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V?$optional@K@std@@@Z @ 0x180199D80 (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V-$optional@K@std@@.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x18019AC60 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801E8A8C (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x1801F66D8 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?EnableBinaryTracking@EtwSession@Diagnostics@Microsoft@@AEAAJXZ @ 0x180232910 (-EnableBinaryTracking@EtwSession@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180232AE8 (-StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_string_vi.c)
 *     ?ImpersonateIfNonAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x180236170 (-ImpersonateIfNonAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJAEAV-$unique_any_t@V-$unique_storag.c)
 *     UtcAdminApi_SnapMiniTrace @ 0x1802371E0 (UtcAdminApi_SnapMiniTrace.c)
 *     UtcApi_ChangeEtmPauseState @ 0x180237280 (UtcApi_ChangeEtmPauseState.c)
 *     UtcApi_ClearTimerConfiguration @ 0x180237330 (UtcApi_ClearTimerConfiguration.c)
 *     UtcApi_DownloadLatestSettings @ 0x1802373D0 (UtcApi_DownloadLatestSettings.c)
 *     UtcApi_DownloadLatestSettings2 @ 0x180237480 (UtcApi_DownloadLatestSettings2.c)
 *     UtcApi_DownloadLatestSettingsForNamespace @ 0x180237550 (UtcApi_DownloadLatestSettingsForNamespace.c)
 *     UtcApi_DownloadLatestSettingsForNamespace2 @ 0x180237630 (UtcApi_DownloadLatestSettingsForNamespace2.c)
 *     UtcApi_DownloadLatestSettingsForNamespaceAsync @ 0x180237720 (UtcApi_DownloadLatestSettingsForNamespaceAsync.c)
 *     UtcApi_DownloadLatestSettingsForNamespaceAsync2 @ 0x180237800 (UtcApi_DownloadLatestSettingsForNamespaceAsync2.c)
 *     UtcApi_EnableWERLocalReports @ 0x1802378F0 (UtcApi_EnableWERLocalReports.c)
 *     UtcApi_EscalateScenario @ 0x180237980 (UtcApi_EscalateScenario.c)
 *     UtcApi_EscalateScenario2 @ 0x180237AA0 (UtcApi_EscalateScenario2.c)
 *     UtcApi_EscalateScenario3 @ 0x180237BC0 (UtcApi_EscalateScenario3.c)
 *     UtcApi_EscalateScenarioAsync @ 0x180237CF0 (UtcApi_EscalateScenarioAsync.c)
 *     UtcApi_EscalateScenarioAsync2 @ 0x180237E40 (UtcApi_EscalateScenarioAsync2.c)
 *     UtcApi_EscalateScenarioAsync3 @ 0x180237F60 (UtcApi_EscalateScenarioAsync3.c)
 *     UtcApi_ForceUpload @ 0x180238090 (UtcApi_ForceUpload.c)
 *     UtcApi_GetActiveScenarioList @ 0x180238160 (UtcApi_GetActiveScenarioList.c)
 *     UtcApi_GetActiveTraceInfo @ 0x180238210 (UtcApi_GetActiveTraceInfo.c)
 *     UtcApi_GetActiveTraceRuntime @ 0x1802382C0 (UtcApi_GetActiveTraceRuntime.c)
 *     UtcApi_GetApiVersion @ 0x180238390 (UtcApi_GetApiVersion.c)
 *     UtcApi_GetContextProperty @ 0x180238450 (UtcApi_GetContextProperty.c)
 *     UtcApi_GetCustomTraceList @ 0x180238500 (UtcApi_GetCustomTraceList.c)
 *     UtcApi_GetIdsFromCategory @ 0x1802385B0 (UtcApi_GetIdsFromCategory.c)
 *     UtcApi_GetKnownTraceList @ 0x180238680 (UtcApi_GetKnownTraceList.c)
 *     UtcApi_GetNextScheduledFireTime @ 0x180238750 (UtcApi_GetNextScheduledFireTime.c)
 *     UtcApi_GetRunningEscalationsForContext @ 0x180238820 (UtcApi_GetRunningEscalationsForContext.c)
 *     UtcApi_GetRunningTraces @ 0x1802388F0 (UtcApi_GetRunningTraces.c)
 *     UtcApi_GetTimerConfiguration @ 0x1802389C0 (UtcApi_GetTimerConfiguration.c)
 *     UtcApi_IsEscalationRunning @ 0x180238A90 (UtcApi_IsEscalationRunning.c)
 *     UtcApi_IsEscalationRunningEx @ 0x180238B60 (UtcApi_IsEscalationRunningEx.c)
 *     UtcApi_IsScenarioActive @ 0x180238C30 (UtcApi_IsScenarioActive.c)
 *     UtcApi_IsTraceRunning @ 0x180238CF0 (UtcApi_IsTraceRunning.c)
 *     UtcApi_QueryDiagnosticCollectionState @ 0x180238DD0 (UtcApi_QueryDiagnosticCollectionState.c)
 *     UtcApi_QueryWERLocalReportsEnabled @ 0x180238E80 (UtcApi_QueryWERLocalReportsEnabled.c)
 *     UtcApi_ReloadSettings @ 0x180238F10 (UtcApi_ReloadSettings.c)
 *     UtcApi_ResetUsageMetrics @ 0x180238FB0 (UtcApi_ResetUsageMetrics.c)
 *     UtcApi_RestoreWERLocalReportsSettings @ 0x180239040 (UtcApi_RestoreWERLocalReportsSettings.c)
 *     UtcApi_SendSyntheticTrigger @ 0x1802390D0 (UtcApi_SendSyntheticTrigger.c)
 *     UtcApi_SendTraceLogging @ 0x1802391C0 (UtcApi_SendTraceLogging.c)
 *     UtcApi_SnapCustomTrace @ 0x180239330 (UtcApi_SnapCustomTrace.c)
 *     UtcApi_StartCustomTrace @ 0x1802393D0 (UtcApi_StartCustomTrace.c)
 *     UtcApi_StopCustomTrace @ 0x180239480 (UtcApi_StopCustomTrace.c)
 *     UtcApi_UpdateTimerConfiguration @ 0x180239510 (UtcApi_UpdateTimerConfiguration.c)
 *     UtcEventTranscriptApi_CancelFetchOperations @ 0x1802395E0 (UtcEventTranscriptApi_CancelFetchOperations.c)
 *     UtcEventTranscriptApi_CloseDiagnosticDataQueryApiSession @ 0x180239680 (UtcEventTranscriptApi_CloseDiagnosticDataQueryApiSession.c)
 *     UtcEventTranscriptApi_CreateDiagnosticDataQueryApiSession @ 0x180239720 (UtcEventTranscriptApi_CreateDiagnosticDataQueryApiSession.c)
 *     UtcEventTranscriptApi_FetchDiagnosticsStats @ 0x1802397D0 (UtcEventTranscriptApi_FetchDiagnosticsStats.c)
 *     UtcEventTranscriptApi_FetchEventPerBinaryDistribution @ 0x1802398B0 (UtcEventTranscriptApi_FetchEventPerBinaryDistribution.c)
 *     UtcEventTranscriptApi_FetchEventPerCategoryDistribution @ 0x1802399A0 (UtcEventTranscriptApi_FetchEventPerCategoryDistribution.c)
 *     UtcEventTranscriptApi_FetchKnownProducerCategories @ 0x180239A90 (UtcEventTranscriptApi_FetchKnownProducerCategories.c)
 *     UtcEventTranscriptApi_FetchKnownProducers @ 0x180239B70 (UtcEventTranscriptApi_FetchKnownProducers.c)
 *     UtcEventTranscriptApi_FetchKnownTags @ 0x180239C40 (UtcEventTranscriptApi_FetchKnownTags.c)
 *     UtcEventTranscriptApi_FetchTranscriptRecordPayload @ 0x180239D20 (UtcEventTranscriptApi_FetchTranscriptRecordPayload.c)
 *     UtcEventTranscriptApi_FetchTranscriptRecordsPage @ 0x180239DF0 (UtcEventTranscriptApi_FetchTranscriptRecordsPage.c)
 *     UtcEventTranscriptApi_FetchTranscriptStats @ 0x180239EF0 (UtcEventTranscriptApi_FetchTranscriptStats.c)
 *     UtcEventTranscriptApi_GetDiagnosticDataAccessAllowed @ 0x180239FE0 (UtcEventTranscriptApi_GetDiagnosticDataAccessAllowed.c)
 *     UtcEventTranscriptApi_GetDiagnosticSessionAccessLevel @ 0x18023A080 (UtcEventTranscriptApi_GetDiagnosticSessionAccessLevel.c)
 *     UtcEventTranscriptApi_GetTranscriptConfiguration @ 0x18023A130 (UtcEventTranscriptApi_GetTranscriptConfiguration.c)
 *     UtcEventTranscriptApi_IsSampledIn @ 0x18023A1F0 (UtcEventTranscriptApi_IsSampledIn.c)
 *     UtcEventTranscriptApi_SetTranscriptConfiguration @ 0x18023A310 (UtcEventTranscriptApi_SetTranscriptConfiguration.c)
 *     UtcTelemetryOptInApi_SetTelemetryOptIn @ 0x18023A3D0 (UtcTelemetryOptInApi_SetTelemetryOptIn.c)
 *     UtcTenantApi_ForceUpload @ 0x18023A470 (UtcTenantApi_ForceUpload.c)
 *     UtcTenantApi_UnregisterTelemetryTenant @ 0x18023A540 (UtcTenantApi_UnregisterTelemetryTenant.c)
 *     UtcTenantApi_UpdateDailyUploadQuota @ 0x18023A600 (UtcTenantApi_UpdateDailyUploadQuota.c)
 *     UtcWerHelperApi_EnableWerLocalReports @ 0x18023A720 (UtcWerHelperApi_EnableWerLocalReports.c)
 *     UtcWerHelperApi_ExtractReport @ 0x18023A7B0 (UtcWerHelperApi_ExtractReport.c)
 *     UtcWerHelperApi_FetchReportCount @ 0x18023A890 (UtcWerHelperApi_FetchReportCount.c)
 *     UtcWerHelperApi_FetchReportData @ 0x18023A960 (UtcWerHelperApi_FetchReportData.c)
 *     UtcWerHelperApi_QueryWerLocalReportsEnabled @ 0x18023AA40 (UtcWerHelperApi_QueryWerLocalReportsEnabled.c)
 *     UtcWerHelperApi_RestoreWerLocalReportsSettings @ 0x18023AAD0 (UtcWerHelperApi_RestoreWerLocalReportsSettings.c)
 *     ?Execute@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18028CD00 (-Execute@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ?NotifyDynamicThreadIntervalBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@KVExternalHangBucket@EnumDetails@23@@Z @ 0x1800A542C (-NotifyDynamicThreadIntervalBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAA-AV-$_List_iterator@V-$.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor(
        __int64 a1,
        unsigned int a2,
        char a3,
        _OWORD *a4)
{
  _OWORD *v5; // rdi
  __int64 *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  _OWORD *v11; // rax
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  _OWORD *v19; // rcx
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  _OWORD *v24; // rax
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  _BYTE v37[8]; // [rsp+20h] [rbp-4E8h] BYREF
  _BYTE v38[1240]; // [rsp+28h] [rbp-4E0h] BYREF

  v5 = a4;
  *(_QWORD *)a1 = 0LL;
  *(_WORD *)(a1 + 8) = 0;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180382A60 + 1, 0LL, 0LL) )
  {
    LOBYTE(a4) = a3;
    v7 = (__int64 *)Microsoft::Diagnostics::UtcWatchdog::NotifyDynamicThreadIntervalBegin(
                      *(&xmmword_180382A60 + 1),
                      v37,
                      a2,
                      a4);
    v8 = 9LL;
    v9 = 9LL;
    v10 = *v7;
    v11 = v38;
    *(_QWORD *)a1 = v10;
    do
    {
      v12 = v5[1];
      *v11 = *v5;
      v13 = v5[2];
      v11[1] = v12;
      v14 = v5[3];
      v11[2] = v13;
      v15 = v5[4];
      v11[3] = v14;
      v16 = v5[5];
      v11[4] = v15;
      v17 = v5[6];
      v11[5] = v16;
      v18 = v5[7];
      v5 += 8;
      v11[6] = v17;
      v11 += 8;
      *(v11 - 1) = v18;
      --v9;
    }
    while ( v9 );
    v19 = v38;
    v20 = v5[1];
    *v11 = *v5;
    v21 = v5[2];
    v11[1] = v20;
    v22 = v5[3];
    v11[2] = v21;
    v23 = v5[4];
    v11[3] = v22;
    v11[4] = v23;
    v24 = (_OWORD *)(v10 + 16);
    do
    {
      v25 = v19[1];
      *v24 = *v19;
      v26 = v19[2];
      v24[1] = v25;
      v27 = v19[3];
      v24[2] = v26;
      v28 = v19[4];
      v24[3] = v27;
      v29 = v19[5];
      v24[4] = v28;
      v30 = v19[6];
      v24[5] = v29;
      v31 = v19[7];
      v19 += 8;
      v24[6] = v30;
      v24 += 8;
      *(v24 - 1) = v31;
      --v8;
    }
    while ( v8 );
    v32 = v19[1];
    *v24 = *v19;
    v33 = v19[2];
    v24[1] = v32;
    v34 = v19[3];
    v24[2] = v33;
    v35 = v19[4];
    v24[3] = v34;
    v24[4] = v35;
    *(_BYTE *)(a1 + 9) = a3;
    *(_BYTE *)(a1 + 8) = 1;
  }
  return a1;
}
