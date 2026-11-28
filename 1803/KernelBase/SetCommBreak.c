/*
 * XREFs of SetCommBreak @ 0x1800E5CB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetCommBreak(HANDLE hFile)
{
  return EscapeCommFunction(hFile, 8u);
}
