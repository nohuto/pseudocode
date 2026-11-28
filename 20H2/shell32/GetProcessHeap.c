/*
 * XREFs of GetProcessHeap @ 0x18011300B
 * Callers:
 *     sub_1801BBCF4 @ 0x1801BBCF4 (sub_1801BBCF4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall GetProcessHeap()
{
  return __imp_GetProcessHeap();
}
