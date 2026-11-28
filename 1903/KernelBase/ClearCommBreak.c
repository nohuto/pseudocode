/*
 * XREFs of ClearCommBreak @ 0x1800F9500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ClearCommBreak(HANDLE hFile)
{
  return EscapeCommFunction(hFile, 9u);
}
