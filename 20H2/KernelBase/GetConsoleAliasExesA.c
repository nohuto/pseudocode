/*
 * XREFs of GetConsoleAliasExesA @ 0x18011DF60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetConsoleAliasExesA(LPSTR ExeNameBuffer, DWORD ExeNameBufferLength)
{
  return GetConsoleAliasExesInternal(ExeNameBuffer, ExeNameBufferLength, 0LL);
}
