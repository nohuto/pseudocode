/*
 * XREFs of sub_180260920 @ 0x180260920
 * Callers:
 *     sub_18012FC90 @ 0x18012FC90 (sub_18012FC90.c)
 *     sub_18012FCA0 @ 0x18012FCA0 (sub_18012FCA0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180260920(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, (LPCQITAB)&off_1805D4640, a2, a3);
}
