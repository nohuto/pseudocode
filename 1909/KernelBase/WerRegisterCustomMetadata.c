/*
 * XREFs of WerRegisterCustomMetadata @ 0x1800B8360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WerRegisterCustomMetadata(PCWSTR key, PCWSTR value)
{
  return WerpRegisterMetadata((unsigned __int16 *)key, (unsigned __int16 *)value);
}
