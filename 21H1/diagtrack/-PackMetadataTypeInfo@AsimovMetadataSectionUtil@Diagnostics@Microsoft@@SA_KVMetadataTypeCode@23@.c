/*
 * XREFs of ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800CB150
 * Callers:
 *     ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x180016844 (-LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z.c)
 *     ?ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@$$QEAV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@5@AEAUScenarioStorageState@23@_N@Z @ 0x18003E9C0 (-ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@$$CBVIScenari.c)
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x18005016C (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?IsThrottlingNeeded@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x18005DF60 (-IsThrottlingNeeded@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA_N_K@Z.c)
 *     ?AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18005E234 (-AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnostic.c)
 *     ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x18007121C (-BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z.c)
 *     ?BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800722E8 (-BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18007FD04 (-LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800AB2BC (-ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@_N22AEAJ@Z @ 0x1800C8C90 (-SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@_N22AEAJ@Z.c)
 *     ??$AddFieldMetadataOnly@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800C958C (--$AddFieldMetadataOnly@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@01.c)
 *     _lambda_c4e306e129bfd82d4ad1dcbec60ce4b6_::operator() @ 0x1800C9670 (_lambda_c4e306e129bfd82d4ad1dcbec60ce4b6_--operator().c)
 *     ??$AddField@F@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBF@Z @ 0x1800CA190 (--$AddField@F@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_J@Z @ 0x1800CA264 (--$AddField@_J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddFieldMetadataOnly@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x1800CA3D8 (--$AddFieldMetadataOnly@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@01.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800CA44C (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@@std@@_K1@Z @ 0x1800CA520 (-LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEBV-$map@V-$basic_string@_WU-$char_.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800CAFA0 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBE@Z @ 0x1800CB074 (--$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800CBE08 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NAEBVcancellation_token@Concurrency@@AEA_N@Z @ 0x1800DCC4C (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 *     ??$AddFieldMetadataOnly@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x1800DF388 (--$AddFieldMetadataOnly@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEven.c)
 *     ?HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEAVHeartBeat@23@J@Z @ 0x180108F34 (-HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEA.c)
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x180115974 (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 *     ??$AddFieldMetadataOnly@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x1801486BC (--$AddFieldMetadataOnly@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@0.c)
 *     ?LogSynthetic@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z @ 0x18014BE90 (-LogSynthetic@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z.c)
 *     ?LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVrecursive_mutex@7@AEA_KAEAV?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@7@@Z @ 0x180157874 (-LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureS.c)
 *     ?AddField@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@@Z @ 0x18015957C (-AddField@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@V-$basic_strin.c)
 *     ??$AddField@Vsz_wstring_view@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVsz_wstring_view@@@Z @ 0x180159C30 (--$AddField@Vsz_wstring_view@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterat.c)
 *     ??$AddField@$$BY0L@_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY0L@$$CB_W@Z @ 0x180159E9C (--$AddField@$$BY0L@_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-.c)
 *     ??$AddField@U_FILETIME@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_FILETIME@@@Z @ 0x180176BB4 (--$AddField@U_FILETIME@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012.c)
 *     ?SendABSEvent@OsEvents@Diagnostics@Microsoft@@CAXKKKPEBUAbnormalShutdownData@@@Z @ 0x180178AA0 (-SendABSEvent@OsEvents@Diagnostics@Microsoft@@CAXKKKPEBUAbnormalShutdownData@@@Z.c)
 *     ??$AddField@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x180181768 (--$AddField@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@AsimovSyntheticEvent@.c)
 *     ??$AddField@$$BY07_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY07$$CB_W@Z @ 0x18019BB90 (--$AddField@$$BY07_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??$AddField@PEB_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBQEB_W@Z @ 0x1801A2B14 (--$AddField@PEB_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$bas.c)
 *     ??$AddField@$$BY06_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY06$$CB_W@Z @ 0x1801E4688 (--$AddField@$$BY06_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x1802203CC (-PickAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsof.c)
 *     ?AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18022E2A0 (-AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ??$AddField@N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBN@Z @ 0x1802482A0 (--$AddField@N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@M@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBM@Z @ 0x18024A530 (--$AddField@M@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x180260B24 (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
 *     ?ReportQueryTimedOut@EventTranscriptManager@Diagnostics@Microsoft@@AEBAX_N_KVQueryKind@EnumDetails@23@0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K0@Z @ 0x180260E50 (-ReportQueryTimedOut@EventTranscriptManager@Diagnostics@Microsoft@@AEBAX_N_KVQueryKind@EnumDetai.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(
        unsigned __int8 a1,
        unsigned __int16 a2,
        unsigned __int8 a3)
{
  int v3; // r9d

  if ( a1 > 7u )
    return a1 | (32 * (a2 | ((unsigned __int64)a3 << 8)));
  v3 = 139;
  if ( !_bittest(&v3, a1) || a2 || a3 )
    return a1 | (32 * (a2 | ((unsigned __int64)a3 << 8)));
  else
    return 0LL;
}
