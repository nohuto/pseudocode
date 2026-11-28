/*
 * XREFs of sub_180282B90 @ 0x180282B90
 * Callers:
 *     sub_180130AC0 @ 0x180130AC0 (sub_180130AC0.c)
 *     sub_180130AD0 @ 0x180130AD0 (sub_180130AD0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180282B90(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, (LPCQITAB)&off_1805D4860, a2, a3);
}
