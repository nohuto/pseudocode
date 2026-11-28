/*
 * XREFs of ?CheckModuleExists@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJPEBG@Z @ 0x1801D3D18
 * Callers:
 *     ?Parse@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801D3F80 (-Parse@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingS.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800052B4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?LoadSystemLibrary@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z @ 0x1800A97E4 (-LoadSystemLibrary@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_storage@U-$reso.c)
 */

__int64 __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::CheckModuleExists(
        Microsoft::Diagnostics::GetProcessDumpActionDef *this,
        unsigned __int16 *a2)
{
  const char *v2; // r9
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HMODULE hLibModule; // [rsp+38h] [rbp+10h] BYREF

  hLibModule = (HMODULE)a2;
  Microsoft::Diagnostics::Utils::Os::LoadSystemLibrary(&hLibModule);
  v3 = 0;
  if ( hLibModule )
    FreeLibrary(hLibModule);
  else
    return (unsigned int)wil::details::in1diag3::Return_GetLastError(
                           retaddr,
                           (void *)0x1B7,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                           v2);
  return v3;
}
