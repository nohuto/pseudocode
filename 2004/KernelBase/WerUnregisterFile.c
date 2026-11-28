/*
 * XREFs of WerUnregisterFile @ 0x18005C450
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
