/*
 * XREFs of FindClose @ 0x180113343
 * Callers:
 *     sub_1805555C0 @ 0x1805555C0 (sub_1805555C0.c)
 *     sub_180556024 @ 0x180556024 (sub_180556024.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall FindClose(HANDLE hFindFile)
{
  return __imp_FindClose(hFindFile);
}
