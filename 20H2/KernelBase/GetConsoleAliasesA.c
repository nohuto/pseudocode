/*
 * XREFs of GetConsoleAliasesA @ 0x18011E1D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetConsoleAliasesA(LPSTR AliasBuffer, DWORD AliasBufferLength, LPSTR ExeName)
{
  return GetConsoleAliasesInternal(AliasBuffer, AliasBufferLength, ExeName, 0LL);
}
