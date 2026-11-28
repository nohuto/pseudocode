/*
 * XREFs of ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x1800294A0
 * Callers:
 *     ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800022F0 (--0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::SetTokenAclOnFile_::_1_::dtor$1 @ 0x1800265BD (_Microsoft--Diagnostics--Utils--FileSystem--SetTokenAclOnFile_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DecodeEventPayload_::_1_::dtor$9 @ 0x18002A6C9 (_Microsoft--Diagnostics--EventTranscriptManager--DecodeEventPayload_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$68 @ 0x1800389C0 (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$68.c)
 *     __lambda_73c5045a68e030dedab09da74265d0e7_::operator()_::_1_::dtor$1 @ 0x18005AA45 (__lambda_73c5045a68e030dedab09da74265d0e7_--operator()_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::Utils::Os::GetDeviceClass_::_1_::dtor$0 @ 0x18005BC4A (_Microsoft--Diagnostics--Utils--Os--GetDeviceClass_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::Os::GetDeviceClass_::_1_::dtor$1 @ 0x18005BC56 (_Microsoft--Diagnostics--Utils--Os--GetDeviceClass_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::MetadataEngine::RegistryUpdateThreadProc_::_1_::dtor$0 @ 0x1800C0FD1 (_Microsoft--Diagnostics--MetadataEngine--RegistryUpdateThreadProc_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcApiManager::FetchReportData2_::_1_::dtor$6 @ 0x1800DBACD (_Microsoft--Diagnostics--UtcApiManager--FetchReportData2_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::QueryRunningProcessInfo_::_1_::dtor$2 @ 0x1800FE2B3 (_Microsoft--Diagnostics--AppIdMetadata--QueryRunningProcessInfo_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioManager::WriteScenarioParseResults_::_1_::dtor$2 @ 0x18011B7F1 (_Microsoft--Diagnostics--ScenarioManager--WriteScenarioParseResults_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::RegistryKeyFilterDef::IsSatisfied_::_1_::dtor$2 @ 0x18016FE3A (_Microsoft--Diagnostics--RegistryKeyFilterDef--IsSatisfied_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::FilterFunction::CallRegistryFunction_::_1_::dtor$5 @ 0x18017F372 (_Microsoft--Diagnostics--FilterFunction--CallRegistryFunction_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::dtor$4 @ 0x1801B6C08 (_Microsoft--Diagnostics--ETWConsumer--EtwEventCallback_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::EtwEventCallback_::_1_::dtor$2 @ 0x1801BF3F3 (_Microsoft--Diagnostics--AgentETWConsumer--EtwEventCallback_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EtwSession::StartConsumingForwarder_::_1_::dtor$1 @ 0x1801D49F9 (_Microsoft--Diagnostics--EtwSession--StartConsumingForwarder_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation_::_1_::dtor$0 @ 0x1801F5AEA (_Microsoft--Diagnostics--EventMetadata--CProvider--GetEventInformation_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoGetDesktopBinaryFriendlyName_::_1_::dtor$3 @ 0x18021A002 (_Microsoft--Diagnostics--EventTranscriptManager--DoGetDesktopBinaryFriendlyName_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::GetReparsePointInfo_::_1_::dtor$2 @ 0x180254DC7 (_Microsoft--Diagnostics--Utils--FileSystem--GetReparsePointInfo_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::GetMemoryInfoActionDef::Execute_::_1_::dtor$3 @ 0x1802639B2 (_Microsoft--Diagnostics--GetMemoryInfoActionDef--Execute_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::GetWNFStateActionDef::Execute_::_1_::dtor$5 @ 0x180265668 (_Microsoft--Diagnostics--GetWNFStateActionDef--Execute_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::Utils::Os::GetServiceProcessIdsRegex_::_1_::dtor$1 @ 0x1802789E1 (_Microsoft--Diagnostics--Utils--Os--GetServiceProcessIdsRegex_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::Utils::Os::GetServiceProcessIdsRegex_::_1_::dtor$4 @ 0x180278A05 (_Microsoft--Diagnostics--Utils--Os--GetServiceProcessIdsRegex_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateSingleValueImpl_::_1_::dtor$2 @ 0x18027B528 (_Microsoft--Diagnostics--GetRegKeyActionDef--EnumerateSingleValueImpl_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateValuesImpl_::_1_::dtor$1 @ 0x18027BC93 (_Microsoft--Diagnostics--GetRegKeyActionDef--EnumerateValuesImpl_--_1_--dtor$1.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x180283834 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 *     _Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_1_::dtor$3 @ 0x180285FAC (_Microsoft--Diagnostics--RunExeHelperDef--RunExecutable_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::TdhFacade::GetEventInformation_::_1_::dtor$5 @ 0x180289DDA (_Microsoft--Diagnostics--TdhFacade--GetEventInformation_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::TdhFacade::GetEventInformation_::_1_::dtor$9 @ 0x180289DE6 (_Microsoft--Diagnostics--TdhFacade--GetEventInformation_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::TdhFacade::OnEvent_::_1_::dtor$0 @ 0x18028A266 (_Microsoft--Diagnostics--TdhFacade--OnEvent_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 */

void __fastcall std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1);
}
