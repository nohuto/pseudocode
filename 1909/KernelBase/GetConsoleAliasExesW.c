/*
 * XREFs of GetConsoleAliasExesW @ 0x1800F1270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetConsoleAliasExesW(LPWSTR ExeNameBuffer, DWORD ExeNameBufferLength)
{
  return GetConsoleAliasExesInternal((__int64)ExeNameBuffer, ExeNameBufferLength, 1);
}
