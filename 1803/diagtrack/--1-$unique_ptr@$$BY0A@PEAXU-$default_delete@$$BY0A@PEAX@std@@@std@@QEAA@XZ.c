/*
 * XREFs of ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x18002D934
 * Callers:
 *     ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180003020 (--0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::SetTokenAclOnFile_::_1_::dtor$1 @ 0x18001353D (_Microsoft--Diagnostics--Utils--FileSystem--SetTokenAclOnFile_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::GetMemoryInfoActionDef::Execute_::_1_::dtor$5 @ 0x180014B8E (_Microsoft--Diagnostics--GetMemoryInfoActionDef--Execute_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::GetWNFStateActionDef::Execute_::_1_::dtor$7 @ 0x180016A59 (_Microsoft--Diagnostics--GetWNFStateActionDef--Execute_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::ToggleTraceWithCustomFilterActionDef::Execute_::_1_::dtor$3 @ 0x180019298 (_Microsoft--Diagnostics--ToggleTraceWithCustomFilterActionDef--Execute_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ToggleTraceWithCustomFilterActionDef::Execute_::_1_::dtor$5 @ 0x1800192B0 (_Microsoft--Diagnostics--ToggleTraceWithCustomFilterActionDef--Execute_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_1_::dtor$3 @ 0x18001D6F2 (_Microsoft--Diagnostics--RunExeHelperDef--RunExecutable_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$108 @ 0x18002AD33 (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$108.c)
 *     __lambda_d4ba5a45e4c917bcc1170882a5066100_::operator()_::_1_::dtor$1 @ 0x18004D161 (__lambda_d4ba5a45e4c917bcc1170882a5066100_--operator()_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::Utils::Os::GetDeviceClass_::_1_::dtor$0 @ 0x18004E05A (_Microsoft--Diagnostics--Utils--Os--GetDeviceClass_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::Os::GetDeviceClass_::_1_::dtor$1 @ 0x18004E066 (_Microsoft--Diagnostics--Utils--Os--GetDeviceClass_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::MetadataEngine::RegistryUpdateThreadProc_::_1_::dtor$0 @ 0x1800ACB4C (_Microsoft--Diagnostics--MetadataEngine--RegistryUpdateThreadProc_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::QueryRunningProcessInfo_::_1_::dtor$2 @ 0x1800D5BD4 (_Microsoft--Diagnostics--AppIdMetadata--QueryRunningProcessInfo_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateSingleValueImpl_::_1_::dtor$3 @ 0x1800DC65E (_Microsoft--Diagnostics--GetRegKeyActionDef--EnumerateSingleValueImpl_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateValuesImpl_::_1_::dtor$2 @ 0x1800DD37B (_Microsoft--Diagnostics--GetRegKeyActionDef--EnumerateValuesImpl_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioManager::WriteScenarioParseResults_::_1_::dtor$2 @ 0x1800EF9AC (_Microsoft--Diagnostics--ScenarioManager--WriteScenarioParseResults_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::RegistryKeyFilterDef::IsSatisfied_::_1_::dtor$2 @ 0x1801253FD (_Microsoft--Diagnostics--RegistryKeyFilterDef--IsSatisfied_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::FilterFunction::CallRegistryFunction_::_1_::dtor$5 @ 0x18013135F (_Microsoft--Diagnostics--FilterFunction--CallRegistryFunction_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::dtor$6 @ 0x180157847 (_Microsoft--Diagnostics--ETWConsumer--EtwEventCallback_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::EtwEventCallback_::_1_::dtor$2 @ 0x1801644C0 (_Microsoft--Diagnostics--AgentETWConsumer--EtwEventCallback_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EtwSession::StartConsumingForwarder_::_1_::dtor$2 @ 0x1801792E2 (_Microsoft--Diagnostics--EtwSession--StartConsumingForwarder_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation_::_1_::dtor$0 @ 0x1801926E6 (_Microsoft--Diagnostics--EventMetadata--CProvider--GetEventInformation_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TdhFacade::GetEventInformation_::_1_::dtor$5 @ 0x1801F25BF (_Microsoft--Diagnostics--TdhFacade--GetEventInformation_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::TdhFacade::GetEventInformation_::_1_::dtor$9 @ 0x1801F25CB (_Microsoft--Diagnostics--TdhFacade--GetEventInformation_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::TdhFacade::OnEvent_::_1_::dtor$0 @ 0x1801F29AC (_Microsoft--Diagnostics--TdhFacade--OnEvent_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1);
}
