/*
 * XREFs of WerRegisterAppLocalDump @ 0x1800B8870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WerRegisterAppLocalDump(PCWSTR localAppDataRelativePath)
{
  return WerpRegisterAppLocalDumpSubpath((unsigned __int16 *)localAppDataRelativePath);
}
