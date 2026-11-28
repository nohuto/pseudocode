/*
 * XREFs of ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x180133D50
 * Callers:
 *     _Microsoft::Diagnostics::AgentETWConsumer::EtwEventCallback_::_1_::dtor$2 @ 0x1802A8CAD (_Microsoft--Diagnostics--AgentETWConsumer--EtwEventCallback_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::RegistryKeyFilterDef::IsSatisfied_::_1_::dtor$2 @ 0x1802A9FE0 (_Microsoft--Diagnostics--RegistryKeyFilterDef--IsSatisfied_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateSingleValueImpl_::_1_::dtor$2 @ 0x1802AAC10 (_Microsoft--Diagnostics--GetRegKeyActionDef--EnumerateSingleValueImpl_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TdhFacade::GetEventInformation_::_1_::dtor$5 @ 0x1802AAE30 (_Microsoft--Diagnostics--TdhFacade--GetEventInformation_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::TdhFacade::GetEventInformation_::_1_::dtor$9 @ 0x1802AAE50 (_Microsoft--Diagnostics--TdhFacade--GetEventInformation_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::TdhFacade::OnEvent_::_1_::dtor$0 @ 0x1802AAED7 (_Microsoft--Diagnostics--TdhFacade--OnEvent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::QueryRunningProcessInfo_::_1_::dtor$2 @ 0x1802AB261 (_Microsoft--Diagnostics--AppIdMetadata--QueryRunningProcessInfo_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateValuesImpl_::_1_::dtor$1 @ 0x1802AF10B (_Microsoft--Diagnostics--GetRegKeyActionDef--EnumerateValuesImpl_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EtwSession::StartConsumingForwarder_::_1_::dtor$1 @ 0x1802AF547 (_Microsoft--Diagnostics--EtwSession--StartConsumingForwarder_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::MetadataEngine::RegistryUpdateThreadProc_::_1_::dtor$0 @ 0x1802BADF0 (_Microsoft--Diagnostics--MetadataEngine--RegistryUpdateThreadProc_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::GetMemoryInfoActionDef::Execute_::_1_::dtor$4 @ 0x1802BFB8A (_Microsoft--Diagnostics--GetMemoryInfoActionDef--Execute_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ApiServer::GetCallerProcessKey_::_1_::dtor$1 @ 0x1802C3438 (_Microsoft--Diagnostics--ApiServer--GetCallerProcessKey_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::GetReparsePointInfo_::_1_::dtor$2 @ 0x1802C7CAC (_Microsoft--Diagnostics--Utils--FileSystem--GetReparsePointInfo_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Utils::Os::GetServiceProcessIdsRegex_::_1_::dtor$1 @ 0x1802C8496 (_Microsoft--Diagnostics--Utils--Os--GetServiceProcessIdsRegex_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::Utils::Os::GetServiceProcessIdsRegex_::_1_::dtor$4 @ 0x1802C84CC (_Microsoft--Diagnostics--Utils--Os--GetServiceProcessIdsRegex_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::GetWNFStateActionDef::Execute_::_1_::dtor$5 @ 0x1802C8580 (_Microsoft--Diagnostics--GetWNFStateActionDef--Execute_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_1_::dtor$3 @ 0x1802C95CD (_Microsoft--Diagnostics--RunExeHelperDef--RunExecutable_--_1_--dtor$3.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(void **a1, const struct std::nothrow_t *a2)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
    operator delete(v2, a2);
}
