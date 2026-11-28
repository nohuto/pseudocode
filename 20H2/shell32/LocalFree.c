/*
 * XREFs of LocalFree @ 0x180112CEB
 * Callers:
 *     sub_1805643A4 @ 0x1805643A4 (sub_1805643A4.c)
 *     sub_1805645AC @ 0x1805645AC (sub_1805645AC.c)
 *     sub_1805653D0 @ 0x1805653D0 (sub_1805653D0.c)
 *     sub_180565A00 @ 0x180565A00 (sub_180565A00.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HLOCAL __stdcall LocalFree(HLOCAL hMem)
{
  return __imp_LocalFree(hMem);
}
