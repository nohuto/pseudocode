/*
 * XREFs of WerUnregisterFile @ 0x18005E3D0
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
