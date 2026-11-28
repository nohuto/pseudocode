/*
 * XREFs of ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012B94
 * Callers:
 *     ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180017C98 (-GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     _lambda_72cf32c3e7ee54c05ae9e010ab17147a_::operator() @ 0x180019ADC (_lambda_72cf32c3e7ee54c05ae9e010ab17147a_--operator().c)
 *     ?Initialize@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJ_N@Z @ 0x1800231A4 (-Initialize@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJ_N@Z.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180039898 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 *     ?SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x18003A3AC (-SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18003B48C (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     UtcSysprepGeneralize @ 0x18003C110 (UtcSysprepGeneralize.c)
 *     ??0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180041F84 (--0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@_KKVStorageBufferType@12@@Z @ 0x18006BBF8 (--0AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@_KKVStorageBufferType@12@@Z.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x180076884 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180077AC0 (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180077DF4 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180078A88 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x18007B71C (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?SetUTCInProcEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18007D870 (-SetUTCInProcEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$c.c)
 *     ??0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@12@VSettingsPriority@12@VSettingsRegistrationType@12@VSettingsPayloadType@12@VSettingsParseType@12@_N6@Z @ 0x180094DE8 (--0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     _lambda_a77d1d16e6fe1dea768efe2be817a30e_::operator() @ 0x1800973A8 (_lambda_a77d1d16e6fe1dea768efe2be817a30e_--operator().c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x180097C3C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 *     ?LoadAllSettingsFiles@SettingsManager@Diagnostics@Microsoft@@AEAAJPEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x18009C100 (-LoadAllSettingsFiles@SettingsManager@Diagnostics@Microsoft@@AEAAJPEAV-$vector@V-$basic_string@_.c)
 *     ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VSettingsPayloadType@23@W4SettingsFileExistenceCheck@123@@Z @ 0x18009D240 (-LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEA.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NAEA_N@Z @ 0x1800A2790 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 *     ?RetryParseWithBackupSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1@Z @ 0x1800A6BF0 (-RetryParseWithBackupSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NVEndpointUnregistrationReason@23@@Z @ 0x1800A7BF4 (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_st_ea_1800A7BF4.c)
 *     ??0?$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x1800AFB90 (--0-$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 *     ??0?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAA@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@4@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@2_N23@Z @ 0x1800B048C (--0-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 *     ??0?$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@2_N23@Z @ 0x1800B092C (--0-$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV-$array@VDynamicConfigInitOrder@Diagnostics.c)
 *     ?DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1800B4400 (-DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$handle_.c)
 *     ?GetCustomTraceList@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAPEA_WPEAK@Z @ 0x1800D5BE4 (-GetCustomTraceList@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAPEA_WPEAK@Z.c)
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z @ 0x1800D9D28 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z.c)
 *     ?SnapMiniTrace@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z @ 0x1800DA90C (-SnapMiniTrace@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z.c)
 *     ?StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W_K@Z @ 0x1800DB248 (-StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W_K@Z.c)
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXK@Z @ 0x1800DFF08 (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$ch.c)
 *     ?CheckIfCanRun@ManagedAggregatorManager@Diagnostics@Microsoft@@SA_NXZ @ 0x1800F2140 (-CheckIfCanRun@ManagedAggregatorManager@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?Start@ManagedAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800F2AEC (-Start@ManagedAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LoadTriggerCriteria@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F6088 (-LoadTriggerCriteria@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InitDelegates@UtcManaged@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F8774 (-InitDelegates@UtcManaged@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VCollectedFileType@EnumDetails@23@@Z @ 0x18010CBD0 (-AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV-$basic_string_v.c)
 *     ?ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18010E4BC (-ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x180112AE8 (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_string@_WU-$char_t.c)
 *     ?ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x1801145F8 (-ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@.c)
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801187A8 (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?WriteScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x18011B974 (-WriteScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23.c)
 *     ??0ScenariosSqliteTable@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180131E28 (--0ScenariosSqliteTable@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     _lambda_4ee76e5e3ca94439f9046579c6e859d8_::operator() @ 0x180132894 (_lambda_4ee76e5e3ca94439f9046579c6e859d8_--operator().c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801336A4 (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x180142130 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@AEAVJsonBuilder@@@Z @ 0x180143760 (-CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VEscalationW.c)
 *     ?ReadFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_J@Z @ 0x1801492FC (-ReadFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x18016C220 (-IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ?IsSatisfied@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x18016DE20 (-IsSatisfied@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ?CallFileFunction@FilterFunction@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@5@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x18017E2B0 (-CallFileFunction@FilterFunction@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits.c)
 *     ??0TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180193BB8 (--0TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CleanFiles@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180194178 (-CleanFiles@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DeleteRecordingOutputFolders@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18019450C (-DeleteRecordingOutputFolders@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?MoveAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x180194860 (-MoveAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$ch.c)
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA?AVAutoUninitializeWpr@123@XZ @ 0x18019A330 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA-AVAutoUninitializeWpr@123@XZ.c)
 *     ?SetTemporaryFilePath@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18019BC44 (-SetTemporaryFilePath@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?MergeShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ @ 0x18019DC1C (-MergeShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x1801B3708 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 *     ?EtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801B6208 (-EtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ProcessOfflineETLLogs@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801B9CC4 (-ProcessOfflineETLLogs@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801BB9E4 (-SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1801BE088 (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E085C (-BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DestroyPersistentState@SevilleTenant@Diagnostics@Microsoft@@AEAAXVEndpointUnregistrationReason@23@@Z @ 0x1801E0C18 (-DestroyPersistentState@SevilleTenant@Diagnostics@Microsoft@@AEAAXVEndpointUnregistrationReason@.c)
 *     ?WriteBakedInSettingsFile@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E1378 (-WriteBakedInSettingsFile@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E1900 (-BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DoGetDesktopBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x180214688 (-DoGetDesktopBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_s.c)
 *     ?GetTranscriptPathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18021A428 (-GetTranscriptPathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_.c)
 *     ?Execute@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180248B90 (-Execute@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 *     ?PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@SAXXZ @ 0x18024A1F8 (-PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@SAXXZ.c)
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18024BDE0 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?ExpandAllowedListEnvironmentString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18024C91C (-ExpandAllowedListEnvironmentString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_W.c)
 *     ?PopulateGetFileAllowedList@GetFileActionDef@Diagnostics@Microsoft@@SAJXZ @ 0x18024DB6C (-PopulateGetFileAllowedList@GetFileActionDef@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18024F200 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?PopulateGetFileInfoAllowedList@GetFileInfoActionDef@Diagnostics@Microsoft@@SAJXZ @ 0x180251310 (-PopulateGetFileInfoAllowedList@GetFileInfoActionDef@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180253BD0 (-Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-.c)
 *     ?LaunchTimeTravelDebuggingProcess@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@SAKAEAVEscalationWorkItemState@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180254960 (-LaunchTimeTravelDebuggingProcess@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@SAKAE.c)
 *     ?Execute@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180255B60 (-Execute@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$.c)
 *     ?LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXAEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2V?$optional@_K@7@@Z @ 0x1802636C4 (-LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXAEBVScenarioInst@23@AEAVEscalationW.c)
 *     ?Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180268960 (-Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?Execute@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18026D710 (-Execute@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?Execute@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18026F960 (-Execute@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char.c)
 *     ?DumpPplProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1802719AC (-DumpPplProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$hand.c)
 *     ?Execute@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180279230 (-Execute@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x18027F684 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800033F0 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180013438 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800351D8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180037810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180037854 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180037ABC (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180037C74 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x180037D04 (--I-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ?ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@1_N@Z @ 0x180039A40 (-ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?StringCchLengthW@@YAJPEB_W_KPEA_K@Z @ 0x18003AC9C (-StringCchLengthW@@YAJPEB_W_KPEA_K@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003B850 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x18003BA4C (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18003BD60 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(WCHAR *a1, char a2)
{
  int v3; // eax
  HANDLE *v4; // rbx
  HANDLE CurrentThread; // rax
  const char *v6; // r9
  unsigned int i; // ebx
  WCHAR *v8; // r8
  const WCHAR *v9; // rdx
  LPWSTR *v10; // rcx
  WCHAR *v11; // rdx
  const WCHAR *v12; // rcx
  DWORD v13; // eax
  const char *v14; // r9
  DWORD v15; // r8d
  wil::details::in1diag3 *v16; // rcx
  WCHAR *v17; // rdx
  const WCHAR *v18; // rcx
  const char *v19; // r9
  DWORD LastError; // eax
  const char *v22; // r9
  wil::details::in1diag3 *v23; // rcx
  HANDLE hToken[2]; // [rsp+28h] [rbp-29h] BYREF
  unsigned __int64 v25[2]; // [rsp+38h] [rbp-19h] BYREF
  __int64 v26; // [rsp+48h] [rbp-9h]
  LPWSTR lpDest[2]; // [rsp+58h] [rbp+7h] BYREF
  DWORD dwSize[2]; // [rsp+68h] [rbp+17h]
  unsigned __int64 v29; // [rsp+70h] [rbp+1Fh]
  _BYTE v30[32]; // [rsp+78h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v26 = -2LL;
  if ( a2 )
  {
    std::wstring::wstring(v30, a1);
    *(_OWORD *)v25 = *(_OWORD *)&off_180292638;
    *(_OWORD *)lpDest = *(_OWORD *)&off_180292648;
    v3 = Microsoft::Diagnostics::Utils::String::ReplaceAll(a1, lpDest, v25, 0LL);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1E0,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
        (const char *)(unsigned int)v3,
        (int)hToken[0]);
    std::wstring::~wstring((__int64)v30);
  }
  hToken[0] = 0LL;
  v4 = (HANDLE *)wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&(hToken);
  CurrentThread = GetCurrentThread();
  if ( !OpenThreadToken(CurrentThread, 0xEu, 1, v4) && GetLastError() != 1008 )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x1F6,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
      v6);
  if ( (unsigned __int64)hToken[0] - 1 > 0xFFFFFFFFFFFFFFFDuLL )
  {
    LastError = GetLastError();
    v23 = retaddr;
    if ( LastError != 1008 )
      goto LABEL_40;
  }
  else
  {
    std::wstring::wstring(lpDest, 260LL, 0LL);
    for ( i = 260; ; std::wstring::resize(lpDest, i) )
    {
      v8 = (WCHAR *)lpDest;
      if ( v29 >= 8 )
        v8 = lpDest[0];
      v9 = a1;
      if ( *((_QWORD *)a1 + 3) >= 8uLL )
        v9 = *(const WCHAR **)a1;
      if ( ExpandEnvironmentStringsForUserW(hToken[0], v9, v8, dwSize[0]) )
        break;
      if ( i >= 0x410 )
        goto LABEL_20;
      i *= 2;
    }
    v25[0] = 0LL;
    v10 = lpDest;
    if ( v29 >= 8 )
      v10 = (LPWSTR *)lpDest[0];
    if ( (int)StringCchLengthW((const wchar_t *)v10, i, v25) < 0 )
    {
LABEL_20:
      std::wstring::assign(a1);
LABEL_35:
      std::wstring::~wstring((__int64)lpDest);
      return wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(hToken);
    }
    std::wstring::resize(lpDest, LODWORD(v25[0]));
    std::wstring::operator=(a1, lpDest);
    std::wstring::~wstring((__int64)lpDest);
  }
  if ( std::wstring::find(a1, 37LL, 0LL) != -1 )
  {
    std::wstring::wstring(lpDest, 260LL, 0LL);
    v11 = (WCHAR *)lpDest;
    if ( v29 >= 8 )
      v11 = lpDest[0];
    v12 = a1;
    if ( *((_QWORD *)a1 + 3) >= 8uLL )
      v12 = *(const WCHAR **)a1;
    v13 = ExpandEnvironmentStringsW(v12, v11, dwSize[0]);
    v15 = v13;
    v16 = retaddr;
    if ( !v13 )
    {
LABEL_41:
      wil::details::in1diag3::Throw_GetLastError(
        v16,
        (void *)0x22D,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
        v14);
      __debugbreak();
    }
    if ( (unsigned __int64)v13 < *(_QWORD *)dwSize )
      goto LABEL_34;
    std::wstring::resize(lpDest, v13);
    v17 = (WCHAR *)lpDest;
    if ( v29 >= 8 )
      v17 = lpDest[0];
    v18 = a1;
    if ( *((_QWORD *)a1 + 3) >= 8uLL )
      v18 = *(const WCHAR **)a1;
    v15 = ExpandEnvironmentStringsW(v18, v17, dwSize[0]);
    if ( v15 )
    {
LABEL_34:
      std::wstring::resize(lpDest, v15 - 1);
      std::wstring::operator=(a1, lpDest);
      goto LABEL_35;
    }
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x234,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
      v19);
LABEL_40:
    wil::details::in1diag3::Throw_GetLastError(
      v23,
      (void *)0x221,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
      v22);
    goto LABEL_41;
  }
  return wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(hToken);
}
