/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180005FC4
 * Callers:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NPEAX@Z @ 0x18000D334 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     _Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString_::_1_::dtor$3 @ 0x18000D70C (_Microsoft--Diagnostics--Utils--String--ExpandEnvironmentStringsInString_--_1_--dtor$3.c)
 *     ?CheckAccessToPath@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@std@@@std@@PEAXKAEA_N@Z @ 0x18000E65C (-CheckAccessToPath@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$char_trai.c)
 *     ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKPEBGAEAVEscalationWorkItemState@IActionDef@23@AEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x180014BF4 (-DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKPEBGAEAVEscalationWorkItemStat.c)
 *     _Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcess_::_1_::dtor$0 @ 0x180014E3F (_Microsoft--Diagnostics--GetProcessDumpActionDef--DumpProcess_--_1_--dtor$0.c)
 *     ?Execute@DelayActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x180019360 (-Execute@DelayActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     _Microsoft::Diagnostics::DelayActionDef::Execute_::_1_::dtor$1 @ 0x1800195D2 (_Microsoft--Diagnostics--DelayActionDef--Execute_--_1_--dtor$1.c)
 *     ?TryImpersonateFromRpc@StartImpersonationActionDef@Diagnostics@Microsoft@@AEBAJAEAVEscalationWorkItemState@IActionDef@23@AEBVScenarioInst@23@@Z @ 0x18001B1D0 (-TryImpersonateFromRpc@StartImpersonationActionDef@Diagnostics@Microsoft@@AEBAJAEAVEscalationWor.c)
 *     _Microsoft::Diagnostics::StartImpersonationActionDef::TryImpersonateFromRpc_::_1_::dtor$0 @ 0x18001B304 (_Microsoft--Diagnostics--StartImpersonationActionDef--TryImpersonateFromRpc_--_1_--dtor$0.c)
 *     ?TryImpersonateFromTriggers@StartImpersonationActionDef@Diagnostics@Microsoft@@AEBAJAEAVEscalationWorkItemState@IActionDef@23@AEBVScenarioInst@23@@Z @ 0x18001B310 (-TryImpersonateFromTriggers@StartImpersonationActionDef@Diagnostics@Microsoft@@AEBAJAEAVEscalati.c)
 *     _Microsoft::Diagnostics::StartImpersonationActionDef::TryImpersonateFromTriggers_::_1_::dtor$1 @ 0x18001B596 (_Microsoft--Diagnostics--StartImpersonationActionDef--TryImpersonateFromTriggers_--_1_--dtor$1.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@AEAVEscalationWorkItemState@IActionDef@23@PEAVWideStringStream@23@V45@_N@Z @ 0x18001B650 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string@GU-$char_traits@G@std.c)
 *     _Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_1_::dtor$4 @ 0x18001D6FE (_Microsoft--Diagnostics--RunExeHelperDef--RunExecutable_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_1_::dtor$6 @ 0x18001D716 (_Microsoft--Diagnostics--RunExeHelperDef--RunExecutable_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_1_::dtor$17 @ 0x18001D7C4 (_Microsoft--Diagnostics--RunExeHelperDef--RunExecutable_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_1_::dtor$18 @ 0x18001D7D0 (_Microsoft--Diagnostics--RunExeHelperDef--RunExecutable_--_1_--dtor$18.c)
 *     _Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_1_::dtor$19 @ 0x18001D7DC (_Microsoft--Diagnostics--RunExeHelperDef--RunExecutable_--_1_--dtor$19.c)
 *     _Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_1_::dtor$21 @ 0x18001D7F4 (_Microsoft--Diagnostics--RunExeHelperDef--RunExecutable_--_1_--dtor$21.c)
 *     ??1EscalationWorkItemState@IActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180024584 (--1EscalationWorkItemState@IActionDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CheckForActionHangs@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180024AC8 (-CheckForActionHangs@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::CheckForActionHangs_::_1_::dtor$1 @ 0x180024D74 (_Microsoft--Diagnostics--UtcWatchdog--CheckForActionHangs_--_1_--dtor$1.c)
 *     ?CheckForHangingOperation@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x180024FD0 (-CheckForHangingOperation@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::CheckForHangingOperation_::_1_::dtor$6 @ 0x18002570D (_Microsoft--Diagnostics--UtcWatchdog--CheckForHangingOperation_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$4 @ 0x18002ACC1 (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$5 @ 0x18002ACD4 (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$6 @ 0x18002ACE7 (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$7 @ 0x18002ACFA (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$7.c)
 *     _ImpersonationScope::ImpersonationScope_::_1_::dtor$0 @ 0x18007EA8A (_ImpersonationScope--ImpersonationScope_--_1_--dtor$0.c)
 *     ??0UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007EA98 (--0UserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::UserManager::UserManager_::_1_::dtor$11 @ 0x18007F080 (_Microsoft--Diagnostics--UserManager--UserManager_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::Utils::Os::GetSidForUserContext_::_1_::dtor$0 @ 0x1800800B7 (_Microsoft--Diagnostics--Utils--Os--GetSidForUserContext_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UserManager::GetXuidForUserContext_::_1_::dtor$7 @ 0x1800809C5 (_Microsoft--Diagnostics--UserManager--GetXuidForUserContext_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::UserManager::OnGamerAccountChanged_::_1_::dtor$1 @ 0x18008148B (_Microsoft--Diagnostics--UserManager--OnGamerAccountChanged_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::UtcWatchdog_::_1_::dtor$5 @ 0x1800A8284 (_Microsoft--Diagnostics--UtcWatchdog--UtcWatchdog_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::AddPermanentThread_::_1_::dtor$0 @ 0x1800A86F5 (_Microsoft--Diagnostics--UtcWatchdog--AddPermanentThread_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::MetadataEngine::MetadataEngine_::_1_::dtor$1 @ 0x1800AB5B2 (_Microsoft--Diagnostics--MetadataEngine--MetadataEngine_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::MetadataEngine::MetadataEngine_::_1_::dtor$3 @ 0x1800AB5D2 (_Microsoft--Diagnostics--MetadataEngine--MetadataEngine_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::Agent::Agent_::_1_::dtor$8 @ 0x1800AD837 (_Microsoft--Diagnostics--Agent--Agent_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::AgentManager::AgentManager_::_1_::dtor$10 @ 0x1800B319E (_Microsoft--Diagnostics--AgentManager--AgentManager_--_1_--dtor$10.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHW4__MIDL_UtcApiStructures_0004@@KPEAPEBG4AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800B9184 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl_::_1_::dtor$3 @ 0x1800BAEDA (_Microsoft--Diagnostics--UtcApiManager--EscalateScenarioImpl_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetTranscriptApiSidFilter_::_1_::dtor$0 @ 0x1800BDBD2 (_Microsoft--Diagnostics--UtcApiManager--GetTranscriptApiSidFilter_--_1_--dtor$0.c)
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEBG@Z @ 0x1800BFFE0 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEBG@Z.c)
 *     _Microsoft::Diagnostics::UtcApiManager::SnapCustomTrace_::_1_::dtor$10 @ 0x1800C0B24 (_Microsoft--Diagnostics--UtcApiManager--SnapCustomTrace_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::UtcApiManager::SnapCustomTrace_::_1_::dtor$12 @ 0x1800C0B3C (_Microsoft--Diagnostics--UtcApiManager--SnapCustomTrace_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::MemoryMappedStream::Create_::_1_::dtor$0 @ 0x1800C4E81 (_Microsoft--Diagnostics--MemoryMappedStream--Create_--_1_--dtor$0.c)
 *     _ImpersonationScope::ImpersonationScope_::_1_::dtor$0_0 @ 0x1800CD552 (_ImpersonationScope--ImpersonationScope_--_1_--dtor$0_0.c)
 *     _Microsoft::Diagnostics::HttpSession::HttpSession_::_1_::dtor$2 @ 0x1800D07BD (_Microsoft--Diagnostics--HttpSession--HttpSession_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::QueryRunningProcessInfo_::_1_::dtor$0 @ 0x1800D5BC8 (_Microsoft--Diagnostics--AppIdMetadata--QueryRunningProcessInfo_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioInst::ScenarioInst_::_1_::dtor$3 @ 0x1800F59FA (_Microsoft--Diagnostics--ScenarioInst--ScenarioInst_--_1_--dtor$3.c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N_K@Z @ 0x18010A224 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::CopyOutputDirectory_::_1_::dtor$7 @ 0x18010AA5E (_Microsoft--Diagnostics--EscalationWorkItem--CopyOutputDirectory_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::dtor$4 @ 0x180158E6D (_Microsoft--Diagnostics--ETWConsumer--ListenerThreadProc_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$11 @ 0x1801634F7 (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::SevilleTenant::SevilleTenant_::_1_::dtor$8 @ 0x180180F39 (_Microsoft--Diagnostics--SevilleTenant--SevilleTenant_--_1_--dtor$8.c)
 *     ?GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z @ 0x1801985C8 (-GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$4 @ 0x1801AAA33 (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::RADARActionDef::LaunchRADARProcess_::_1_::dtor$1 @ 0x1801E2954 (_Microsoft--Diagnostics--RADARActionDef--LaunchRADARProcess_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

int __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
        void **a1)
{
  char *v1; // rcx
  int result; // eax

  v1 = (char *)*a1;
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v1);
  return result;
}
