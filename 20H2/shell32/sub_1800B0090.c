/*
 * XREFs of sub_1800B0090 @ 0x1800B0090
 * Callers:
 *     sub_18012F510 @ 0x18012F510 (sub_18012F510.c)
 *     sub_18012F520 @ 0x18012F520 (sub_18012F520.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1800B0090(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, (LPCQITAB)&off_18059A7D0, a2, a3);
}
