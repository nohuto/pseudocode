/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18013FF50
 * Callers:
 *     _Microsoft::Diagnostics::ETWTriggerInst::RecordOtherEventHeaderProperties_::_1_::dtor$0 @ 0x1802AABE0 (_Microsoft--Diagnostics--ETWTriggerInst--RecordOtherEventHeaderProperties_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::SetTokenAclOnFile_::_1_::dtor$0 @ 0x1802ABAC3 (_Microsoft--Diagnostics--Utils--FileSystem--SetTokenAclOnFile_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ApiServer::IsRpcCallerUif_::_1_::dtor$0 @ 0x1802B337C (_Microsoft--Diagnostics--ApiServer--IsRpcCallerUif_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::Os::QueryObjectSecurityDescriptorAsString_::_1_::dtor$0 @ 0x1802B4FD2 (_Microsoft--Diagnostics--Utils--Os--QueryObjectSecurityDescriptorAsString_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::Os::QueryObjectSecurityDescriptorAsString_::_1_::dtor$1 @ 0x1802B4FE4 (_Microsoft--Diagnostics--Utils--Os--QueryObjectSecurityDescriptorAsString_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ApiServer::StartRpcServer_::_1_::dtor$0 @ 0x1802B7B2F (_Microsoft--Diagnostics--ApiServer--StartRpcServer_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory_::_1_::dtor$2 @ 0x1802B7BFB (_Microsoft--Diagnostics--Utils--FileSystem--RecursivelyDeleteDirectory_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::GetWNFStateActionDef::Execute_::_1_::dtor$3 @ 0x1802B859F (_Microsoft--Diagnostics--GetWNFStateActionDef--Execute_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::Utils::Os::CreateSecurityDecriptorFromSddl_::_1_::dtor$0 @ 0x1802B92EA (_Microsoft--Diagnostics--Utils--Os--CreateSecurityDecriptorFromSddl_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::LifetimeManager::EnsureAclsOnFolder_::_1_::dtor$1 @ 0x1802B937A (_Microsoft--Diagnostics--LifetimeManager--EnsureAclsOnFolder_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::Agent::OnMessageReceived_::_1_::dtor$1 @ 0x1802B938C (_Microsoft--Diagnostics--Agent--OnMessageReceived_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor$3 @ 0x1802B9676 (_Microsoft--Diagnostics--LifetimeManager--InitializeHost_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor$4 @ 0x1802B9688 (_Microsoft--Diagnostics--LifetimeManager--InitializeHost_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeInProc_::_1_::dtor$1 @ 0x1802B9A5E (_Microsoft--Diagnostics--LifetimeManager--InitializeInProc_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UtcApiManager::UtcApiManager_::_1_::dtor$0 @ 0x1802BCC17 (_Microsoft--Diagnostics--UtcApiManager--UtcApiManager_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HLOCAL __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(
        void **a1)
{
  return wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(a1);
}
