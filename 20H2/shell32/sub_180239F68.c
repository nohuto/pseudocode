/*
 * XREFs of sub_180239F68 @ 0x180239F68
 * Callers:
 *     sub_180236428 @ 0x180236428 (sub_180236428.c)
 *     sub_180524E7C @ 0x180524E7C (sub_180524E7C.c)
 * Callees:
 *     <none>
 */

BSTR *__fastcall sub_180239F68(BSTR *a1, const OLECHAR *a2)
{
  *a1 = SysAllocString(a2);
  return a1;
}
