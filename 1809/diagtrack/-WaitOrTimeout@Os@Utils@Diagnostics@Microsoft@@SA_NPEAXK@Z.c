/*
 * XREFs of ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180044F64
 * Callers:
 *     ??$GetAsyncResultsOrTimeout@UIInspectable@Foundation@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUIInspectable@Foundation@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x180017710 (--$GetAsyncResultsOrTimeout@UIInspectable@Foundation@Windows@winrt@@@Os@Utils@Diagnostics@Micros.c)
 *     ??$GetAsyncResultsOrTimeout@UOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x18001E2F0 (--$GetAsyncResultsOrTimeout@UOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows.c)
 *     ??$GetAsyncResultsOrTimeout@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x180027B5C (--$GetAsyncResultsOrTimeout@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winr.c)
 *     ??$GetAsyncResultsOrTimeout@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x1800280F4 (--$GetAsyncResultsOrTimeout@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@.c)
 *     ??$GetAsyncResultsOrTimeout@UWebAccount@Credentials@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUWebAccount@Credentials@Security@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UWebAccount@Credentials@Security@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x18002844C (--$GetAsyncResultsOrTimeout@UWebAccount@Credentials@Security@Windows@winrt@@@Os@Utils@Diagnostic.c)
 *     ??$GetAsyncResultsOrTimeout@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUWebAccountProvider@Credentials@Security@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x1800287A4 (--$GetAsyncResultsOrTimeout@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Os@Utils@Di.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@AEAVWideStringStream@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x180029894 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 *     ?WaitForDiagTrackShutdownEvent@@YAJXZ @ 0x180044F3C (-WaitForDiagTrackShutdownEvent@@YAJXZ.c)
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x180078FEC (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     ?DeserializeScenarioObjectFromSql@AgentScenarioObjectStorage@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_KAEAVIScenarioSerializable@23@@Z @ 0x18008C110 (-DeserializeScenarioObjectFromSql@AgentScenarioObjectStorage@Diagnostics@Microsoft@@UEBAXVScenar.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008DBAC (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180092DAC (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1800C7A20 (-DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$handle_.c)
 *     ?VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800C9614 (-VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ??1MetadataEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800CBA90 (--1MetadataEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ShutdownConnection@Agent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D07A4 (-ShutdownConnection@Agent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ShutdownConnections@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D9440 (-ShutdownConnections@AgentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180115E64 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?EnsureNotShuttingDown@EscalationEngine@Diagnostics@Microsoft@@SAXXZ @ 0x180144834 (-EnsureNotShuttingDown@EscalationEngine@Diagnostics@Microsoft@@SAXXZ.c)
 *     ?IsSatisfied@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x18016B7C0 (-IsSatisfied@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ?CallServiceFunction@FilterFunction@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@5@AEAUDeferredWorkState@123@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x18017911C (-CallServiceFunction@FilterFunction@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     wil::details::ScopeExitFn__lambda_e95b3cc4005ac7bb59fdf0ccde5830ba___::_ScopeExitFn__lambda_e95b3cc4005ac7bb59fdf0ccde5830ba___ @ 0x1801A5D7C (wil--details--ScopeExitFn__lambda_e95b3cc4005ac7bb59fdf0ccde5830ba___--_ScopeExitFn__lambda_e95b.c)
 *     ?IsSessionPrepared@ETWConsumer@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801AA890 (-IsSessionPrepared@ETWConsumer@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801AA988 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?StopConsumer@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801B8E00 (-StopConsumer@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D65BC (-BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Enable@SevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x1801D6B90 (-Enable@SevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z.c)
 *     ?StopConsumer@SevilleTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801D6F20 (-StopConsumer@SevilleTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180206B64 (-BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ChangePauseState@EventTranscriptManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1802072EC (-ChangePauseState@EventTranscriptManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEBVIAsimovEvent@23@@Z @ 0x18020BDD0 (-PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@DU-$char_t.c)
 *     ?LaunchTimeTravelDebuggingProcess@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@SAKAEAVWideStringStream@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802343AC (-LaunchTimeTravelDebuggingProcess@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@SAKAE.c)
 *     ?DumpPplProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x18024BC0C (-DumpPplProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$hand.c)
 *     ?Execute@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180258B40 (-Execute@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003DDA8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800428D8 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FailFast_UnexpectedMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ @ 0x18004290C (-FailFast_UnexpectedMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ.c)
 */

char __fastcall Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(void *a1, DWORD a2)
{
  DWORD v2; // eax
  const char *v3; // r9
  char *v5; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = WaitForSingleObject(a1, a2);
  if ( !v2 )
    return 1;
  if ( v2 != 258 )
  {
    if ( v2 == 128 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        1986LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
        (const char *)0x8000FFFFLL);
      __debugbreak();
    }
    if ( v2 == -1 )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x7C3,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
        v3);
      __debugbreak();
    }
    LODWORD(v5) = v2;
    wil::details::in1diag3::FailFast_UnexpectedMsg(
      retaddr,
      (void *)0x7C4,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      "Unexpected WaitForSingleObject return code: %i",
      v5);
    JUMPOUT(0x180044FCDLL);
  }
  return 0;
}
