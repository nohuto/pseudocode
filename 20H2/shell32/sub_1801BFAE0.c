/*
 * XREFs of sub_1801BFAE0 @ 0x1801BFAE0
 * Callers:
 *     sub_18012DAF0 @ 0x18012DAF0 (sub_18012DAF0.c)
 *     sub_18012DB00 @ 0x18012DB00 (sub_18012DB00.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1801BFAE0(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, (LPCQITAB)&off_1805D2F60, a2, a3);
}
