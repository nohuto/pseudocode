/*
 * XREFs of ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x180131350
 * Callers:
 *     _Microsoft::Diagnostics::AgentETWConsumer::EtwEventCallback_::_1_::dtor$2 @ 0x1802A91EC (_Microsoft--Diagnostics--AgentETWConsumer--EtwEventCallback_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateSingleValueImpl_::_1_::dtor$2 @ 0x1802AB460 (_Microsoft--Diagnostics--GetRegKeyActionDef--EnumerateSingleValueImpl_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TdhFacade::GetEventInformation_::_1_::dtor$5 @ 0x1802AB680 (_Microsoft--Diagnostics--TdhFacade--GetEventInformation_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::TdhFacade::GetEventInformation_::_1_::dtor$9 @ 0x1802AB6A0 (_Microsoft--Diagnostics--TdhFacade--GetEventInformation_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::TdhFacade::OnEvent_::_1_::dtor$0 @ 0x1802AB727 (_Microsoft--Diagnostics--TdhFacade--OnEvent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::QueryRunningProcessInfo_::_1_::dtor$2 @ 0x1802ABAB1 (_Microsoft--Diagnostics--AppIdMetadata--QueryRunningProcessInfo_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateValuesImpl_::_1_::dtor$1 @ 0x1802ACFA0 (_Microsoft--Diagnostics--GetRegKeyActionDef--EnumerateValuesImpl_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::RegistryKeyFilterDef::IsSatisfied_::_1_::dtor$2 @ 0x1802AD0DE (_Microsoft--Diagnostics--RegistryKeyFilterDef--IsSatisfied_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EtwSession::StartConsumingForwarder_::_1_::dtor$1 @ 0x1802AF6F7 (_Microsoft--Diagnostics--EtwSession--StartConsumingForwarder_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::MetadataEngine::RegistryUpdateThreadProc_::_1_::dtor$0 @ 0x1802BBDC2 (_Microsoft--Diagnostics--MetadataEngine--RegistryUpdateThreadProc_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::GetMemoryInfoActionDef::Execute_::_1_::dtor$4 @ 0x1802C0B4F (_Microsoft--Diagnostics--GetMemoryInfoActionDef--Execute_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ApiServer::GetCallerProcessKey_::_1_::dtor$1 @ 0x1802C444E (_Microsoft--Diagnostics--ApiServer--GetCallerProcessKey_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::GetReparsePointInfo_::_1_::dtor$2 @ 0x1802C937E (_Microsoft--Diagnostics--Utils--FileSystem--GetReparsePointInfo_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Utils::Os::GetServiceProcessIdsRegex_::_1_::dtor$1 @ 0x1802C9B56 (_Microsoft--Diagnostics--Utils--Os--GetServiceProcessIdsRegex_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::Utils::Os::GetServiceProcessIdsRegex_::_1_::dtor$4 @ 0x1802C9B8C (_Microsoft--Diagnostics--Utils--Os--GetServiceProcessIdsRegex_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::GetWNFStateActionDef::Execute_::_1_::dtor$5 @ 0x1802C9C40 (_Microsoft--Diagnostics--GetWNFStateActionDef--Execute_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_1_::dtor$3 @ 0x1802CAC8D (_Microsoft--Diagnostics--RunExeHelperDef--RunExecutable_--_1_--dtor$3.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(void **a1, const struct std::nothrow_t *a2)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
    operator delete(v2, a2);
}
