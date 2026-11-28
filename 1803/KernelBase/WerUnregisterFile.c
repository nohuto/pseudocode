/*
 * XREFs of WerUnregisterFile @ 0x1800449D0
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
