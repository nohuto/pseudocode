/*
 * XREFs of sub_18022C110 @ 0x18022C110
 * Callers:
 *     sub_18012F2E0 @ 0x18012F2E0 (sub_18012F2E0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18022C110(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, (LPCQITAB)&off_1805D3940, a2, a3);
}
