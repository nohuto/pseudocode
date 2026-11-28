/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180109F68
 * Callers:
 *     ?CheckAccessToPath@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@std@@@std@@PEAXKAEA_N@Z @ 0x18000E65C (-CheckAccessToPath@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$char_trai.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGW4RemoveDirectoryOptions@234@@Z @ 0x18000EEB0 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGW4RemoveDirectoryOpti.c)
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x180012418 (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$c.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::CopyDiagnosticDirectory_::_1_::dtor$6 @ 0x180012CB5 (_Microsoft--Diagnostics--EscalationWorkItem--CopyDiagnosticDirectory_--_1_--dtor$6.c)
 *     ?SetTokenAclOnFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAX0K_NW4_ACCESS_MODE@@@Z @ 0x180013220 (-SetTokenAclOnFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAX0K_NW4_ACCESS_MODE@@@Z.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::SetTokenAclOnFile_::_1_::dtor$0 @ 0x180013531 (_Microsoft--Diagnostics--Utils--FileSystem--SetTokenAclOnFile_--_1_--dtor$0.c)
 *     ?Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x180015A90 (-Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@.c)
 *     _Microsoft::Diagnostics::GetWNFStateActionDef::Execute_::_1_::dtor$5 @ 0x180016A41 (_Microsoft--Diagnostics--GetWNFStateActionDef--Execute_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::LookupWindowsAccountHash_::_1_::dtor$0 @ 0x18004F6EB (_Microsoft--Diagnostics--AsimovSharedPartAState--LookupWindowsAccountHash_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::Os::CreateSecurityDecriptorFromSddl_::_1_::dtor$0 @ 0x1800743F5 (_Microsoft--Diagnostics--Utils--Os--CreateSecurityDecriptorFromSddl_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory_::_1_::dtor$0 @ 0x18007515A (_Microsoft--Diagnostics--Utils--FileSystem--ExpandAndCreateDirectory_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor$4 @ 0x180077F7C (_Microsoft--Diagnostics--LifetimeManager--InitializeHost_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeInProc_::_1_::dtor$4 @ 0x180078AAD (_Microsoft--Diagnostics--LifetimeManager--InitializeInProc_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::Utils::Os::GetSidForToken_::_1_::dtor$1 @ 0x18008002F (_Microsoft--Diagnostics--Utils--Os--GetSidForToken_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UtcApiManager::UtcApiManager_::_1_::dtor$3 @ 0x1800B6F44 (_Microsoft--Diagnostics--UtcApiManager--UtcApiManager_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::UtcApiManager::IsRpcCallerUif_::_1_::dtor$0 @ 0x1800BE288 (_Microsoft--Diagnostics--UtcApiManager--IsRpcCallerUif_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcApiManager::StartRpcServer_::_1_::dtor$0 @ 0x1800C17C8 (_Microsoft--Diagnostics--UtcApiManager--StartRpcServer_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::QueryRunningProcessInfo_::_1_::dtor$4 @ 0x1800D5BEC (_Microsoft--Diagnostics--AppIdMetadata--QueryRunningProcessInfo_--_1_--dtor$4.c)
 *     ?CreateTempDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18010AC78 (-CreateTempDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU-$char_tr.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::CreateTempDirectory_::_1_::dtor$3 @ 0x18010AEEC (_Microsoft--Diagnostics--EscalationWorkItem--CreateTempDirectory_--_1_--dtor$3.c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18010B444 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV-$basic_string@GU-$char_trai.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::ExecuteImpl_::_1_::dtor$7 @ 0x18010CD5B (_Microsoft--Diagnostics--EscalationWorkItem--ExecuteImpl_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::ETWConsumer::LogDroppedTrigger_::_1_::dtor$7 @ 0x180159B3A (_Microsoft--Diagnostics--ETWConsumer--LogDroppedTrigger_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::ITriggerInst::TryToResolveSidToUserAccount_::_1_::dtor$1 @ 0x180161C69 (_Microsoft--Diagnostics--ITriggerInst--TryToResolveSidToUserAccount_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ETWTriggerInst::RecordOtherEventHeaderProperties_::_1_::dtor$0 @ 0x180171DDA (_Microsoft--Diagnostics--ETWTriggerInst--RecordOtherEventHeaderProperties_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(
        void **a1)
{
  void *v1; // rcx
  HLOCAL result; // rax

  v1 = *a1;
  if ( v1 )
    return LocalFree(v1);
  return result;
}
