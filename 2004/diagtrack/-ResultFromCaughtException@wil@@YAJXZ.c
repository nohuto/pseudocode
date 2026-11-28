/*
 * XREFs of ?ResultFromCaughtException@wil@@YAJXZ @ 0x18016F0A8
 * Callers:
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z @ 0x1802A6C2C (-GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosti.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::ReadCompressedFile_::_1_::catch$12 @ 0x1802A8985 (_Microsoft--Diagnostics--Utils--FileSystem--ReadCompressedFile_--_1_--catch$12.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::IActionDef__::_1_::catch$106 @ 0x1802A8AB4 (_Microsoft--Diagnostics--ScenarioObjectCache--GetScenarioObjectByHash_Microsoft--Di_ea_1802A8AB4.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::SelfDiagProfileDef__::_1_::catch$21 @ 0x1802A8CD8 (_Microsoft--Diagnostics--ScenarioObjectCache--GetScenarioObjectByHash_Microsoft--Diagnostics--Se.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::ToggleTraceActionDef__::_1_::catch$138 @ 0x1802A9311 (_Microsoft--Diagnostics--ScenarioObjectCache--GetScenarioObjectByHash_Microsoft--Di_ea_1802A9311.c)
 *     _wil::ResultFromException__lambda_dd22b49f522cecaf046b5816fab2aca5____::_1_::catch$0 @ 0x1802A9519 (_wil--ResultFromException__lambda_dd22b49f522cecaf046b5816fab2aca5____--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::catch$35 @ 0x1802AB590 (_Microsoft--Diagnostics--ETWConsumer--EtwEventCallback_--_1_--catch$35.c)
 *     _Microsoft::Diagnostics::MetadataEngine::QueryMetadata_::_1_::catch$7 @ 0x1802AB9E2 (_Microsoft--Diagnostics--MetadataEngine--QueryMetadata_--_1_--catch$7.c)
 *     _Microsoft::Diagnostics::MetadataEngine::QueryMetadata_::_1_::catch$29 @ 0x1802ABDAD (_Microsoft--Diagnostics--MetadataEngine--QueryMetadata_--_1_--catch$29.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_1_::catch$22 @ 0x1802ACF07 (_Microsoft--Diagnostics--AsimovUploadWorkItem--Execute_--_1_--catch$22.c)
 *     _Microsoft::Diagnostics::RegistryKeyFilterDef::IsSatisfied_::_1_::catch$15 @ 0x1802AD0F0 (_Microsoft--Diagnostics--RegistryKeyFilterDef--IsSatisfied_--_1_--catch$15.c)
 *     _Microsoft::Diagnostics::DualPropertyFilterDef::IsSatisfied_::_1_::catch$62 @ 0x1802AD550 (_Microsoft--Diagnostics--DualPropertyFilterDef--IsSatisfied_--_1_--catch$62.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::SqliteEventStore_::_1_::catch$10 @ 0x1802AD69A (_Microsoft--Diagnostics--SqliteEventStore--SqliteEventStore_--_1_--catch$10.c)
 *     _Microsoft::Diagnostics::SinglePropertyFilterDef::IsSatisfied_::_1_::catch$21 @ 0x1802ADAF4 (_Microsoft--Diagnostics--SinglePropertyFilterDef--IsSatisfied_--_1_--catch$21.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::ITriggerDef__::_1_::catch$29 @ 0x1802ADE90 (_Microsoft--Diagnostics--ScenarioObjectCache--GetScenarioObjectByHash_Microsoft--Di_ea_1802ADE90.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::TransitionDef__::_1_::catch$21 @ 0x1802AE0C0 (_Microsoft--Diagnostics--ScenarioObjectCache--GetScenarioObjectByHash_Microsoft--Di_ea_1802AE0C0.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::IFilterDef__::_1_::catch$43 @ 0x1802AE1C0 (_Microsoft--Diagnostics--ScenarioObjectCache--GetScenarioObjectByHash_Microsoft--Di_ea_1802AE1C0.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::ScenarioStateModelDef__::_1_::catch$21 @ 0x1802AE294 (_Microsoft--Diagnostics--ScenarioObjectCache--GetScenarioObjectByHash_Microsoft--Di_ea_1802AE294.c)
 *     _Microsoft::Diagnostics::PicFileInfoFilterDef::IsSatisfied_::_1_::catch$12 @ 0x1802AEA3D (_Microsoft--Diagnostics--PicFileInfoFilterDef--IsSatisfied_--_1_--catch$12.c)
 *     _Microsoft::Diagnostics::TelemetryProtocolFilterDef::IsSatisfied_::_1_::catch$5 @ 0x1802B0828 (_Microsoft--Diagnostics--TelemetryProtocolFilterDef--IsSatisfied_--_1_--catch$5.c)
 *     _Microsoft::Diagnostics::MatchEngine::FireZeroTriggerScenarios_::_1_::catch$4 @ 0x1802B14C6 (_Microsoft--Diagnostics--MatchEngine--FireZeroTriggerScenarios_--_1_--catch$4.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateAuthorization_::_1_::catch$0 @ 0x1802B320A (_Microsoft--Diagnostics--ScenarioManager--UpdateAuthorization_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::ReadBytesFromFile_::_1_::catch$8 @ 0x1802B4312 (_Microsoft--Diagnostics--Utils--FileSystem--ReadBytesFromFile_--_1_--catch$8.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::GetShutdownTraceActionDef__::_1_::catch$89 @ 0x1802B4C58 (_Microsoft--Diagnostics--ScenarioObjectCache--GetScenarioObjectByHash_Microsoft--Di_ea_1802B4C58.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::ITraceProfileDef__::_1_::catch$25 @ 0x1802B4CD7 (_Microsoft--Diagnostics--ScenarioObjectCache--GetScenarioObjectByHash_Microsoft--Di_ea_1802B4CD7.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::CreateAgentEscalationRequestMessages_::_1_::catch$11 @ 0x1802B62AB (_Microsoft--Diagnostics--EscalationWorkItem--CreateAgentEscalationRequestMessages_--_1_--catch$1.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::InitializeStore_::_1_::catch$21 @ 0x1802B6C11 (_Microsoft--Diagnostics--EventTranscriptManager--InitializeStore_--_1_--catch$21.c)
 *     _Microsoft::Diagnostics::ManagedAggregatorManager::EventThreadProc_::_1_::catch$4 @ 0x1802B72A6 (_Microsoft--Diagnostics--ManagedAggregatorManager--EventThreadProc_--_1_--catch$4.c)
 *     UtcSysprepGeneralize$catch$7 @ 0x1802B7CCA (UtcSysprepGeneralize$catch$7.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeComponent_::_1_::catch$2 @ 0x1802B9517 (_Microsoft--Diagnostics--LifetimeManager--InitializeComponent_--_1_--catch$2.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeComponent_::_1_::catch$3 @ 0x1802B956B (_Microsoft--Diagnostics--LifetimeManager--InitializeComponent_--_1_--catch$3.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeComponent_::_1_::catch$4 @ 0x1802B95BF (_Microsoft--Diagnostics--LifetimeManager--InitializeComponent_--_1_--catch$4.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$33 @ 0x1802BA99C (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$33.c)
 *     _wil::ResultFromException__lambda_29a22f7bb07d30ba5e2e46328e9854a9____::_1_::catch$2 @ 0x1802BBC44 (_wil--ResultFromException__lambda_29a22f7bb07d30ba5e2e46328e9854a9____--_1_--catch$2.c)
 *     _Microsoft::Diagnostics::ScenarioManager::RuleUpdateThreadProc_::_1_::catch$4 @ 0x1802BF93F (_Microsoft--Diagnostics--ScenarioManager--RuleUpdateThreadProc_--_1_--catch$4.c)
 *     _Microsoft::Diagnostics::MatchEngine::StartMatchEngine_::_1_::catch$7 @ 0x1802BFE7F (_Microsoft--Diagnostics--MatchEngine--StartMatchEngine_--_1_--catch$7.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::ScenariosSqliteTable_::_1_::catch$11 @ 0x1802C018F (_Microsoft--Diagnostics--ScenariosSqliteTable--ScenariosSqliteTable_--_1_--catch$11.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern_::_1_::catch$10 @ 0x1802C0318 (_Microsoft--Diagnostics--Utils--FileSystem--DeleteAllFilesWithPattern_--_1_--catch$10.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::SendEscalationRequestToAgent_::_1_::catch$11 @ 0x1802C0A15 (_Microsoft--Diagnostics--EscalationWorkItem--SendEscalationRequestToAgent_--_1_--catch$11.c)
 *     _Microsoft::Diagnostics::ServiceStatusFilterDef::IsSatisfiedWorker_::_1_::catch$14 @ 0x1802C0FE8 (_Microsoft--Diagnostics--ServiceStatusFilterDef--IsSatisfiedWorker_--_1_--catch$14.c)
 *     _Microsoft::Diagnostics::ScriptFilter::IsSatisfied_::_1_::catch$58 @ 0x1802C1100 (_Microsoft--Diagnostics--ScriptFilter--IsSatisfied_--_1_--catch$58.c)
 *     _Microsoft::Diagnostics::FilterFunction::CallServiceFunctionHelper_::_1_::catch$72 @ 0x1802C166E (_Microsoft--Diagnostics--FilterFunction--CallServiceFunctionHelper_--_1_--catch$72.c)
 *     _Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType_::_1_::catch$10 @ 0x1802C16C5 (_Microsoft--Diagnostics--Utils--ScriptFilter--ConvertToType_--_1_--catch$10.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::catch$11 @ 0x1802C3844 (_Microsoft--Diagnostics--ETWConsumer--ListenerThreadProc_--_1_--catch$11.c)
 *     _Microsoft::Diagnostics::ETWConsumer::SwitchSessionToLogFile_::_1_::catch$2 @ 0x1802C38D2 (_Microsoft--Diagnostics--ETWConsumer--SwitchSessionToLogFile_--_1_--catch$2.c)
 *     _Microsoft::Diagnostics::TriggerListener::TriggerListenerThread_::_1_::catch$9 @ 0x1802C3B40 (_Microsoft--Diagnostics--TriggerListener--TriggerListenerThread_--_1_--catch$9.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::EtwEventCallback_::_1_::catch$9 @ 0x1802C3E9C (_Microsoft--Diagnostics--AgentETWConsumer--EtwEventCallback_--_1_--catch$9.c)
 *     _wil::ResultFromException__lambda_4b92d8a3d38ccfde55888d761e5863cb____::_1_::catch$1 @ 0x1802C5BA2 (_wil--ResultFromException__lambda_4b92d8a3d38ccfde55888d761e5863cb____--_1_--catch$1.c)
 *     _Microsoft::Diagnostics::GetWNFStateActionDef::Execute_::_1_::catch$30 @ 0x1802C9C52 (_Microsoft--Diagnostics--GetWNFStateActionDef--Execute_--_1_--catch$30.c)
 *     __lambda_30aeaa8736ca7a7189f987d5a899bfa0_::operator()_::_1_::catch$4 @ 0x1802CA840 (__lambda_30aeaa8736ca7a7189f987d5a899bfa0_--operator()_--_1_--catch$4.c)
 *     _Microsoft::Diagnostics::GetAppxPackageActionDef::WriteDependencies_::_1_::catch$19 @ 0x1802CAAB7 (_Microsoft--Diagnostics--GetAppxPackageActionDef--WriteDependencies_--_1_--catch$19.c)
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18016E508 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::ResultFromCaughtException(wil *this)
{
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  if ( !g_pfnResultFromCaughtExceptionInternal
    || (result = g_pfnResultFromCaughtExceptionInternal(0LL, 0LL, &v3), (int)result >= 0) )
  {
    wil::details::in1diag3::FailFast_Hr(retaddr, 2442LL, (__int64)"wil", (const char *)0x8007023ELL);
    JUMPOUT(0x18016F0F2LL);
  }
  return result;
}
