/*
 * XREFs of ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800428D8
 * Callers:
 *     ?ServiceMain@@YAXKPEAPEA_W@Z @ 0x180003860 (-ServiceMain@@YAXKPEAPEA_W@Z.c)
 *     ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z @ 0x180012FE0 (-ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z.c)
 *     _lambda_004ace91b085baa85c13d31d191609ca_::operator() @ 0x1800228BC (_lambda_004ace91b085baa85c13d31d191609ca_--operator().c)
 *     ?FailFast@@YAXXZ @ 0x1800428B0 (-FailFast@@YAXXZ.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180043A54 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180044F64 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJAEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x180059670 (-Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJAEBV-$vector@W4byte@gsl@@V-$allocator@W4byte@.c)
 *     ?Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x1800596F8 (-Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJV-$basic_string_view@DU-$char_traits@D@std@@@.c)
 *     ?Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18005977C (-Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     _lambda_29fc9546aa28d9dead9ee2ba05a0058f_::operator() @ 0x18005F78C (_lambda_29fc9546aa28d9dead9ee2ba05a0058f_--operator().c)
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x180078FEC (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeComponent_::_1_::catch$2 @ 0x18008E4C3 (_Microsoft--Diagnostics--LifetimeManager--InitializeComponent_--_1_--catch$2.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeComponent_::_1_::catch$3 @ 0x18008E50E (_Microsoft--Diagnostics--LifetimeManager--InitializeComponent_--_1_--catch$3.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180115E64 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     _Microsoft::Diagnostics::ScenarioManager::RuleUpdateThreadProc_::_1_::catch$40 @ 0x1801163ED (_Microsoft--Diagnostics--ScenarioManager--RuleUpdateThreadProc_--_1_--catch$40.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateAuthorization_::_1_::catch$0 @ 0x18011892C (_Microsoft--Diagnostics--ScenarioManager--UpdateAuthorization_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::MatchEngine::StartMatchEngine_::_1_::catch$53 @ 0x18012BBB7 (_Microsoft--Diagnostics--MatchEngine--StartMatchEngine_--_1_--catch$53.c)
 *     ??$BindImpl@AEA_KAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEA_KAEAVJsonBuilder@@@Z @ 0x18012FE34 (--$BindImpl@AEA_KAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEA_KAEAVJsonBui.c)
 *     ??$BindImpl@IAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAIAEAVJsonBuilder@@@Z @ 0x18012FEE0 (--$BindImpl@IAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAIAEAVJsonBuilde.c)
 *     ?CreateTempDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801445C4 (-CreateTempDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_t.c)
 *     ?FailFastDiagtrackListenerError@ETWConsumer@Diagnostics@Microsoft@@CAXJ@Z @ 0x1801A9938 (-FailFastDiagtrackListenerError@ETWConsumer@Diagnostics@Microsoft@@CAXJ@Z.c)
 *     ?FailFastSevilleListenerError@ETWConsumer@Diagnostics@Microsoft@@CAXJ@Z @ 0x1801A995C (-FailFastSevilleListenerError@ETWConsumer@Diagnostics@Microsoft@@CAXJ@Z.c)
 *     ?HandleSessionError@ETWConsumer@Diagnostics@Microsoft@@AEBAXJ@Z @ 0x1801AA34C (-HandleSessionError@ETWConsumer@Diagnostics@Microsoft@@AEBAXJ@Z.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::catch$13 @ 0x1801AAE5B (_Microsoft--Diagnostics--ETWConsumer--ListenerThreadProc_--_1_--catch$13.c)
 *     _Microsoft::Diagnostics::TriggerListener::TriggerListenerThread_::_1_::catch$16 @ 0x1801B4B6D (_Microsoft--Diagnostics--TriggerListener--TriggerListenerThread_--_1_--catch$16.c)
 *     ?FailFastDiagtrackListenerError@AgentETWConsumer@Diagnostics@Microsoft@@SAXJ@Z @ 0x1801B7460 (-FailFastDiagtrackListenerError@AgentETWConsumer@Diagnostics@Microsoft@@SAXJ@Z.c)
 *     ?UpdateDroppedEtwCounters@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F86F8 (-UpdateDroppedEtwCounters@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x180003BD0 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

void __fastcall wil::details::in1diag3::FailFast_Hr(
        wil::details::in1diag3 *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Hr((__int64)this, a2, a3, 0LL, 0LL, retaddr, 3, (int)a4);
}
