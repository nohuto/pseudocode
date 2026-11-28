/*
 * XREFs of ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x18012A530
 * Callers:
 *     _Microsoft::Diagnostics::GetWNFStateActionDef::Execute_::_1_::dtor$5 @ 0x1802AA010 (_Microsoft--Diagnostics--GetWNFStateActionDef--Execute_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateValuesImpl_::_1_::dtor$1 @ 0x1802AA7A2 (_Microsoft--Diagnostics--GetRegKeyActionDef--EnumerateValuesImpl_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::QueryRunningProcessInfo_::_1_::dtor$2 @ 0x1802AAD42 (_Microsoft--Diagnostics--AppIdMetadata--QueryRunningProcessInfo_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TdhFacade::GetEventInformation_::_1_::dtor$5 @ 0x1802AC0B0 (_Microsoft--Diagnostics--TdhFacade--GetEventInformation_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::TdhFacade::GetEventInformation_::_1_::dtor$9 @ 0x1802AC0D0 (_Microsoft--Diagnostics--TdhFacade--GetEventInformation_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::EtwSession::StartConsumingForwarder_::_1_::dtor$1 @ 0x1802AC52F (_Microsoft--Diagnostics--EtwSession--StartConsumingForwarder_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::EtwEventCallback_::_1_::dtor$2 @ 0x1802ADE1D (_Microsoft--Diagnostics--AgentETWConsumer--EtwEventCallback_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::RegistryKeyFilterDef::IsSatisfied_::_1_::dtor$2 @ 0x1802B1A53 (_Microsoft--Diagnostics--RegistryKeyFilterDef--IsSatisfied_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateSingleValueImpl_::_1_::dtor$2 @ 0x1802B2AFF (_Microsoft--Diagnostics--GetRegKeyActionDef--EnumerateSingleValueImpl_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TdhFacade::OnEvent_::_1_::dtor$0 @ 0x1802B4EB4 (_Microsoft--Diagnostics--TdhFacade--OnEvent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::MetadataEngine::RegistryUpdateThreadProc_::_1_::dtor$0 @ 0x1802BD482 (_Microsoft--Diagnostics--MetadataEngine--RegistryUpdateThreadProc_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::GetMemoryInfoActionDef::Execute_::_1_::dtor$4 @ 0x1802C2363 (_Microsoft--Diagnostics--GetMemoryInfoActionDef--Execute_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ApiServer::GetCallerProcessKey_::_1_::dtor$1 @ 0x1802C5C6E (_Microsoft--Diagnostics--ApiServer--GetCallerProcessKey_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::GetReparsePointInfo_::_1_::dtor$2 @ 0x1802CAB9C (_Microsoft--Diagnostics--Utils--FileSystem--GetReparsePointInfo_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Utils::Os::GetServiceProcessIdsRegex_::_1_::dtor$1 @ 0x1802CB362 (_Microsoft--Diagnostics--Utils--Os--GetServiceProcessIdsRegex_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::Utils::Os::GetServiceProcessIdsRegex_::_1_::dtor$4 @ 0x1802CB398 (_Microsoft--Diagnostics--Utils--Os--GetServiceProcessIdsRegex_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_1_::dtor$3 @ 0x1802CC487 (_Microsoft--Diagnostics--RunExeHelperDef--RunExecutable_--_1_--dtor$3.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(void **a1, const struct std::nothrow_t *a2)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
    operator delete(v2, a2);
}
