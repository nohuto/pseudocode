/*
 * XREFs of sub_1801BA950 @ 0x1801BA950
 * Callers:
 *     sub_18012D930 @ 0x18012D930 (sub_18012D930.c)
 *     sub_18012D940 @ 0x18012D940 (sub_18012D940.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1801BA950(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, (LPCQITAB)&off_1805D2F00, a2, a3);
}
