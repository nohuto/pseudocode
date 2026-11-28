/*
 * XREFs of sub_1800B0010 @ 0x1800B0010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1800B0010(void *a1, const IID *a2, void **a3)
{
  *a3 = 0LL;
  return QISearch(a1, (LPCQITAB)&off_18059A7B0, a2, a3);
}
