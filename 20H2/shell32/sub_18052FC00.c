/*
 * XREFs of sub_18052FC00 @ 0x18052FC00
 * Callers:
 *     sub_180139A20 @ 0x180139A20 (sub_180139A20.c)
 *     sub_180139A30 @ 0x180139A30 (sub_180139A30.c)
 *     sub_180139A40 @ 0x180139A40 (sub_180139A40.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18052FC00(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, &stru_1805AF860, a2, a3);
}
