/*
 * XREFs of WerUnregisterFile @ 0x180041710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WerUnregisterFile(PCWSTR pwzFilePath)
{
  return WerpUnregisterFile((wchar_t *)pwzFilePath);
}
