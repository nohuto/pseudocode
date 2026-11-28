/*
 * XREFs of ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x1800BC994
 * Callers:
 *     ?AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x18006DB1C (-AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 *     ?GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18006E720 (-GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV-$basic_string@_WU-$char_tr.c)
 *     ?AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x1800B08AC (-AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z.c)
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x1800B4B04 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x1800B6FD4 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x1800BB9DC (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 *     ?StopConsumingGuid@EtwSession@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@_N@Z @ 0x1800BC55C (-StopConsumingGuid@EtwSession@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@_N@Z.c)
 *     ?ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@6@AEA_N@Z @ 0x1800BE130 (-ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@.c)
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V?$optional@K@std@@@Z @ 0x1800C7720 (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V-$optional@K@std@@.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NAEBVcancellation_token@Concurrency@@AEA_N@Z @ 0x1800DCC4C (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 *     ?SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180134964 (-SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV-$vector@U_GUID@@V-$allocator@U_GUID@@@.c)
 *     UtcTenantApi_RegisterTelemetryTenant @ 0x180148820 (UtcTenantApi_RegisterTelemetryTenant.c)
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@CAK_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_EVENT_TRACE_PROPERTIES@@K@Z @ 0x1801552C8 (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@CAK_KV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180194EDC (-AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetLoggedInUserInfo@UserManager@Diagnostics@Microsoft@@QEAA?AU?$pair@_KV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@XZ @ 0x1801958EC (-GetLoggedInUserInfo@UserManager@Diagnostics@Microsoft@@QEAA-AU-$pair@_KV-$unique_any_t@V-$uniqu.c)
 *     ?OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z @ 0x180195E4C (-OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801EA1CC (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x1801F8010 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?EnableBinaryTracking@EtwSession@Diagnostics@Microsoft@@AEAAJXZ @ 0x180233E00 (-EnableBinaryTracking@EtwSession@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180233FD8 (-StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_string_vi.c)
 *     ?ImpersonateIfNonAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x180237660 (-ImpersonateIfNonAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJAEAV-$unique_any_t@V-$unique_storag.c)
 *     UtcAdminApi_SnapMiniTrace @ 0x1802386D0 (UtcAdminApi_SnapMiniTrace.c)
 *     UtcApi_ChangeEtmPauseState @ 0x180238770 (UtcApi_ChangeEtmPauseState.c)
 *     UtcApi_ClearTimerConfiguration @ 0x180238820 (UtcApi_ClearTimerConfiguration.c)
 *     UtcApi_DownloadLatestSettings @ 0x1802388C0 (UtcApi_DownloadLatestSettings.c)
 *     UtcApi_DownloadLatestSettings2 @ 0x180238970 (UtcApi_DownloadLatestSettings2.c)
 *     UtcApi_DownloadLatestSettingsForNamespace @ 0x180238A40 (UtcApi_DownloadLatestSettingsForNamespace.c)
 *     UtcApi_DownloadLatestSettingsForNamespace2 @ 0x180238B20 (UtcApi_DownloadLatestSettingsForNamespace2.c)
 *     UtcApi_DownloadLatestSettingsForNamespaceAsync @ 0x180238C10 (UtcApi_DownloadLatestSettingsForNamespaceAsync.c)
 *     UtcApi_DownloadLatestSettingsForNamespaceAsync2 @ 0x180238CF0 (UtcApi_DownloadLatestSettingsForNamespaceAsync2.c)
 *     UtcApi_EnableWERLocalReports @ 0x180238DE0 (UtcApi_EnableWERLocalReports.c)
 *     UtcApi_EscalateScenario @ 0x180238E70 (UtcApi_EscalateScenario.c)
 *     UtcApi_EscalateScenario2 @ 0x180238F90 (UtcApi_EscalateScenario2.c)
 *     UtcApi_EscalateScenario3 @ 0x1802390B0 (UtcApi_EscalateScenario3.c)
 *     UtcApi_EscalateScenarioAsync @ 0x1802391E0 (UtcApi_EscalateScenarioAsync.c)
 *     UtcApi_EscalateScenarioAsync2 @ 0x180239330 (UtcApi_EscalateScenarioAsync2.c)
 *     UtcApi_EscalateScenarioAsync3 @ 0x180239450 (UtcApi_EscalateScenarioAsync3.c)
 *     UtcApi_ForceUpload @ 0x180239580 (UtcApi_ForceUpload.c)
 *     UtcApi_GetActiveScenarioList @ 0x180239650 (UtcApi_GetActiveScenarioList.c)
 *     UtcApi_GetActiveTraceInfo @ 0x180239700 (UtcApi_GetActiveTraceInfo.c)
 *     UtcApi_GetActiveTraceRuntime @ 0x1802397B0 (UtcApi_GetActiveTraceRuntime.c)
 *     UtcApi_GetApiVersion @ 0x180239880 (UtcApi_GetApiVersion.c)
 *     UtcApi_GetContextProperty @ 0x180239940 (UtcApi_GetContextProperty.c)
 *     UtcApi_GetCustomTraceList @ 0x1802399F0 (UtcApi_GetCustomTraceList.c)
 *     UtcApi_GetIdsFromCategory @ 0x180239AA0 (UtcApi_GetIdsFromCategory.c)
 *     UtcApi_GetKnownTraceList @ 0x180239B70 (UtcApi_GetKnownTraceList.c)
 *     UtcApi_GetNextScheduledFireTime @ 0x180239C40 (UtcApi_GetNextScheduledFireTime.c)
 *     UtcApi_GetRunningEscalationsForContext @ 0x180239D10 (UtcApi_GetRunningEscalationsForContext.c)
 *     UtcApi_GetRunningTraces @ 0x180239DE0 (UtcApi_GetRunningTraces.c)
 *     UtcApi_GetTimerConfiguration @ 0x180239EB0 (UtcApi_GetTimerConfiguration.c)
 *     UtcApi_IsEscalationRunning @ 0x180239F80 (UtcApi_IsEscalationRunning.c)
 *     UtcApi_IsEscalationRunningEx @ 0x18023A050 (UtcApi_IsEscalationRunningEx.c)
 *     UtcApi_IsScenarioActive @ 0x18023A120 (UtcApi_IsScenarioActive.c)
 *     UtcApi_IsTraceRunning @ 0x18023A1E0 (UtcApi_IsTraceRunning.c)
 *     UtcApi_QueryDiagnosticCollectionState @ 0x18023A2C0 (UtcApi_QueryDiagnosticCollectionState.c)
 *     UtcApi_QueryWERLocalReportsEnabled @ 0x18023A370 (UtcApi_QueryWERLocalReportsEnabled.c)
 *     UtcApi_ReloadSettings @ 0x18023A400 (UtcApi_ReloadSettings.c)
 *     UtcApi_ResetUsageMetrics @ 0x18023A4A0 (UtcApi_ResetUsageMetrics.c)
 *     UtcApi_RestoreWERLocalReportsSettings @ 0x18023A530 (UtcApi_RestoreWERLocalReportsSettings.c)
 *     UtcApi_SendSyntheticTrigger @ 0x18023A5C0 (UtcApi_SendSyntheticTrigger.c)
 *     UtcApi_SendTraceLogging @ 0x18023A6B0 (UtcApi_SendTraceLogging.c)
 *     UtcApi_SnapCustomTrace @ 0x18023A820 (UtcApi_SnapCustomTrace.c)
 *     UtcApi_StartCustomTrace @ 0x18023A8C0 (UtcApi_StartCustomTrace.c)
 *     UtcApi_StopCustomTrace @ 0x18023A970 (UtcApi_StopCustomTrace.c)
 *     UtcApi_UpdateTimerConfiguration @ 0x18023AA00 (UtcApi_UpdateTimerConfiguration.c)
 *     UtcEventTranscriptApi_CancelFetchOperations @ 0x18023AAD0 (UtcEventTranscriptApi_CancelFetchOperations.c)
 *     UtcEventTranscriptApi_CloseDiagnosticDataQueryApiSession @ 0x18023AB70 (UtcEventTranscriptApi_CloseDiagnosticDataQueryApiSession.c)
 *     UtcEventTranscriptApi_CreateDiagnosticDataQueryApiSession @ 0x18023AC10 (UtcEventTranscriptApi_CreateDiagnosticDataQueryApiSession.c)
 *     UtcEventTranscriptApi_FetchDiagnosticsStats @ 0x18023ACC0 (UtcEventTranscriptApi_FetchDiagnosticsStats.c)
 *     UtcEventTranscriptApi_FetchEventPerBinaryDistribution @ 0x18023ADA0 (UtcEventTranscriptApi_FetchEventPerBinaryDistribution.c)
 *     UtcEventTranscriptApi_FetchEventPerCategoryDistribution @ 0x18023AE90 (UtcEventTranscriptApi_FetchEventPerCategoryDistribution.c)
 *     UtcEventTranscriptApi_FetchKnownProducerCategories @ 0x18023AF80 (UtcEventTranscriptApi_FetchKnownProducerCategories.c)
 *     UtcEventTranscriptApi_FetchKnownProducers @ 0x18023B060 (UtcEventTranscriptApi_FetchKnownProducers.c)
 *     UtcEventTranscriptApi_FetchKnownTags @ 0x18023B130 (UtcEventTranscriptApi_FetchKnownTags.c)
 *     UtcEventTranscriptApi_FetchTranscriptRecordPayload @ 0x18023B210 (UtcEventTranscriptApi_FetchTranscriptRecordPayload.c)
 *     UtcEventTranscriptApi_FetchTranscriptRecordsPage @ 0x18023B2E0 (UtcEventTranscriptApi_FetchTranscriptRecordsPage.c)
 *     UtcEventTranscriptApi_FetchTranscriptStats @ 0x18023B3E0 (UtcEventTranscriptApi_FetchTranscriptStats.c)
 *     UtcEventTranscriptApi_GetDiagnosticDataAccessAllowed @ 0x18023B4D0 (UtcEventTranscriptApi_GetDiagnosticDataAccessAllowed.c)
 *     UtcEventTranscriptApi_GetDiagnosticSessionAccessLevel @ 0x18023B570 (UtcEventTranscriptApi_GetDiagnosticSessionAccessLevel.c)
 *     UtcEventTranscriptApi_GetTranscriptConfiguration @ 0x18023B620 (UtcEventTranscriptApi_GetTranscriptConfiguration.c)
 *     UtcEventTranscriptApi_IsSampledIn @ 0x18023B6E0 (UtcEventTranscriptApi_IsSampledIn.c)
 *     UtcEventTranscriptApi_SetTranscriptConfiguration @ 0x18023B800 (UtcEventTranscriptApi_SetTranscriptConfiguration.c)
 *     UtcTelemetryOptInApi_SetTelemetryOptIn @ 0x18023B8C0 (UtcTelemetryOptInApi_SetTelemetryOptIn.c)
 *     UtcTenantApi_ForceUpload @ 0x18023B960 (UtcTenantApi_ForceUpload.c)
 *     UtcTenantApi_UnregisterTelemetryTenant @ 0x18023BA30 (UtcTenantApi_UnregisterTelemetryTenant.c)
 *     UtcTenantApi_UpdateDailyUploadQuota @ 0x18023BAF0 (UtcTenantApi_UpdateDailyUploadQuota.c)
 *     UtcWerHelperApi_EnableWerLocalReports @ 0x18023BC10 (UtcWerHelperApi_EnableWerLocalReports.c)
 *     UtcWerHelperApi_ExtractReport @ 0x18023BCA0 (UtcWerHelperApi_ExtractReport.c)
 *     UtcWerHelperApi_FetchReportCount @ 0x18023BD80 (UtcWerHelperApi_FetchReportCount.c)
 *     UtcWerHelperApi_FetchReportData @ 0x18023BE50 (UtcWerHelperApi_FetchReportData.c)
 *     UtcWerHelperApi_QueryWerLocalReportsEnabled @ 0x18023BF30 (UtcWerHelperApi_QueryWerLocalReportsEnabled.c)
 *     UtcWerHelperApi_RestoreWerLocalReportsSettings @ 0x18023BFC0 (UtcWerHelperApi_RestoreWerLocalReportsSettings.c)
 *     ?Execute@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18028B0F0 (-Execute@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ?NotifyDynamicThreadIntervalBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@KVExternalHangBucket@EnumDetails@23@@Z @ 0x1800BCB08 (-NotifyDynamicThreadIntervalBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAA-AV-$_List_iterator@V-$.c)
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
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803808D0 + 1, 0LL, 0LL) )
  {
    LOBYTE(a4) = a3;
    v7 = (__int64 *)Microsoft::Diagnostics::UtcWatchdog::NotifyDynamicThreadIntervalBegin(
                      *(&xmmword_1803808D0 + 1),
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
