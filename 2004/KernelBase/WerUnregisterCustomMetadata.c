/*
 * XREFs of WerUnregisterCustomMetadata @ 0x1800C04F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WerUnregisterCustomMetadata(PCWSTR key)
{
  return WerpUnregisterMetadata((unsigned __int16 *)key);
}
