/*
 * XREFs of sub_18001DF30 @ 0x18001DF30
 * Callers:
 *     sub_18012FB60 @ 0x18012FB60 (sub_18012FB60.c)
 *     sub_18012FB70 @ 0x18012FB70 (sub_18012FB70.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18001DF30(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, (LPCQITAB)&off_180596EF0, a2, a3);
}
