/*
 * XREFs of sub_18001DF70 @ 0x18001DF70
 * Callers:
 *     sub_180137420 @ 0x180137420 (sub_180137420.c)
 *     sub_180137430 @ 0x180137430 (sub_180137430.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18001DF70(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, (LPCQITAB)&off_180596F60, a2, a3);
}
