/*
 * XREFs of SetFilePointer @ 0x18011377B
 * Callers:
 *     sub_180565A00 @ 0x180565A00 (sub_180565A00.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall SetFilePointer(HANDLE hFile, LONG lDistanceToMove, PLONG lpDistanceToMoveHigh, DWORD dwMoveMethod)
{
  return __imp_SetFilePointer(hFile, lDistanceToMove, lpDistanceToMoveHigh, dwMoveMethod);
}
