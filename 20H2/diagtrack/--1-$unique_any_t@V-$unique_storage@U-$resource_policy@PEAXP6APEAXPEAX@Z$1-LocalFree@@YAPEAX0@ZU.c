/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180139F90
 * Callers:
 *     _Microsoft::Diagnostics::Utils::FileSystem::SetTokenAclOnFile_::_1_::dtor$0 @ 0x1802AAD54 (_Microsoft--Diagnostics--Utils--FileSystem--SetTokenAclOnFile_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ETWTriggerInst::RecordOtherEventHeaderProperties_::_1_::dtor$0 @ 0x1802AB1E0 (_Microsoft--Diagnostics--ETWTriggerInst--RecordOtherEventHeaderProperties_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::Os::QueryObjectSecurityDescriptorAsString_::_1_::dtor$0 @ 0x1802AF2DE (_Microsoft--Diagnostics--Utils--Os--QueryObjectSecurityDescriptorAsString_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ApiServer::IsRpcCallerUif_::_1_::dtor$0 @ 0x1802B5AF9 (_Microsoft--Diagnostics--ApiServer--IsRpcCallerUif_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::Os::QueryObjectSecurityDescriptorAsString_::_1_::dtor$1 @ 0x1802B5D1D (_Microsoft--Diagnostics--Utils--Os--QueryObjectSecurityDescriptorAsString_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ApiServer::StartRpcServer_::_1_::dtor$0 @ 0x1802B8893 (_Microsoft--Diagnostics--ApiServer--StartRpcServer_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory_::_1_::dtor$2 @ 0x1802B895F (_Microsoft--Diagnostics--Utils--FileSystem--RecursivelyDeleteDirectory_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::GetWNFStateActionDef::Execute_::_1_::dtor$3 @ 0x1802B9303 (_Microsoft--Diagnostics--GetWNFStateActionDef--Execute_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::Utils::Os::CreateSecurityDecriptorFromSddl_::_1_::dtor$0 @ 0x1802BA152 (_Microsoft--Diagnostics--Utils--Os--CreateSecurityDecriptorFromSddl_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::LifetimeManager::EnsureAclsOnFolder_::_1_::dtor$1 @ 0x1802BA1E2 (_Microsoft--Diagnostics--LifetimeManager--EnsureAclsOnFolder_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::Agent::OnMessageReceived_::_1_::dtor$1 @ 0x1802BA1F4 (_Microsoft--Diagnostics--Agent--OnMessageReceived_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor$3 @ 0x1802BA4F0 (_Microsoft--Diagnostics--LifetimeManager--InitializeHost_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor$4 @ 0x1802BA502 (_Microsoft--Diagnostics--LifetimeManager--InitializeHost_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeInProc_::_1_::dtor$1 @ 0x1802BA957 (_Microsoft--Diagnostics--LifetimeManager--InitializeInProc_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UtcApiManager::UtcApiManager_::_1_::dtor$0 @ 0x1802BE3BA (_Microsoft--Diagnostics--UtcApiManager--UtcApiManager_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HLOCAL __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(
        void **a1)
{
  return wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(a1);
}
