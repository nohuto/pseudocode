/*
 * XREFs of ?LoadSystemLibrary@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z @ 0x1800A97E4
 * Callers:
 *     ?DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KPEBG_K@Z @ 0x1800A8A28 (-DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$handle_.c)
 *     ?CheckModuleExists@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJPEBG@Z @ 0x1801D3D18 (-CheckModuleExists@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

HMODULE *__fastcall Microsoft::Diagnostics::Utils::Os::LoadSystemLibrary(HMODULE *a1)
{
  *a1 = LoadLibraryExW(L"dbghelp.dll", 0LL, 0x800u);
  return a1;
}
