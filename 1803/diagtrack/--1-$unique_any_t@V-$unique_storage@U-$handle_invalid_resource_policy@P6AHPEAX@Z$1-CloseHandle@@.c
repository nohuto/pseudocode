/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801D3C9C
 * Callers:
 *     _lambda_50407ea51ff764b965cb1853b56deaca_::operator() @ 0x18000E320 (_lambda_50407ea51ff764b965cb1853b56deaca_--operator().c)
 *     __lambda_50407ea51ff764b965cb1853b56deaca_::operator()_::_1_::dtor$3 @ 0x18000E61B (__lambda_50407ea51ff764b965cb1853b56deaca_--operator()_--_1_--dtor$3.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGW4RemoveDirectoryOptions@234@@Z @ 0x18000EEB0 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGW4RemoveDirectoryOpti.c)
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x180012418 (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$c.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::CopyDiagnosticDirectory_::_1_::dtor$0 @ 0x180012C6D (_Microsoft--Diagnostics--EscalationWorkItem--CopyDiagnosticDirectory_--_1_--dtor$0.c)
 *     ?DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@AEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x180014E90 (-DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$ch.c)
 *     _Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcessByName_::_1_::dtor$1 @ 0x1800154E7 (_Microsoft--Diagnostics--GetProcessDumpActionDef--DumpProcessByName_--_1_--dtor$1.c)
 *     ?Execute@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x180019D80 (-Execute@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@st.c)
 *     _Microsoft::Diagnostics::GetKernelDumpActionDef::Execute_::_1_::dtor$3 @ 0x18001A561 (_Microsoft--Diagnostics--GetKernelDumpActionDef--Execute_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile_::_1_::dtor$0_0 @ 0x18006E967 (_Microsoft--Diagnostics--Utils--FileSystem--ReadStringFromFile_--_1_--dtor$0_0.c)
 *     _Microsoft::Diagnostics::Utils::Os::DumpProcess_::_1_::dtor$0 @ 0x1800A9162 (_Microsoft--Diagnostics--Utils--Os--DumpProcess_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::ReadBytesFromFile_::_1_::dtor$0 @ 0x1800E9ACD (_Microsoft--Diagnostics--Utils--FileSystem--ReadBytesFromFile_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioStorageXmlFile::LoadScenariosById_::_1_::dtor$3 @ 0x180104CF9 (_Microsoft--Diagnostics--ScenarioStorageXmlFile--LoadScenariosById_--_1_--dtor$3.c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18010B444 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV-$basic_string@GU-$char_trai.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::ExecuteImpl_::_1_::dtor$5 @ 0x18010CD43 (_Microsoft--Diagnostics--EscalationWorkItem--ExecuteImpl_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::FileLineTracker::FileLineTracker_::_1_::dtor$2 @ 0x18011D10A (_Microsoft--Diagnostics--FileLineTracker--FileLineTracker_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

int __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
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
