/*
 * XREFs of GetLastError @ 0x180112D3F
 * Callers:
 *     sub_1801DC6F0 @ 0x1801DC6F0 (sub_1801DC6F0.c)
 *     sub_1801DCA48 @ 0x1801DCA48 (sub_1801DCA48.c)
 *     sub_180555034 @ 0x180555034 (sub_180555034.c)
 *     sub_1805550AC @ 0x1805550AC (sub_1805550AC.c)
 *     sub_180555100 @ 0x180555100 (sub_180555100.c)
 *     sub_1805555E0 @ 0x1805555E0 (sub_1805555E0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetLastError()
{
  return __imp_GetLastError();
}
