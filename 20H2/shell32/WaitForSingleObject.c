/*
 * XREFs of WaitForSingleObject @ 0x180112E83
 * Callers:
 *     sub_18011F520 @ 0x18011F520 (sub_18011F520.c)
 *     sub_18011F5E4 @ 0x18011F5E4 (sub_18011F5E4.c)
 *     sub_18011F6A8 @ 0x18011F6A8 (sub_18011F6A8.c)
 *     sub_1801DCA48 @ 0x1801DCA48 (sub_1801DCA48.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall WaitForSingleObject(HANDLE hHandle, DWORD dwMilliseconds)
{
  return __imp_WaitForSingleObject(hHandle, dwMilliseconds);
}
