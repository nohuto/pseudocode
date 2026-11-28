/*
 * XREFs of sub_1800EA8B0 @ 0x1800EA8B0
 * Callers:
 *     sub_1800EA18C @ 0x1800EA18C (sub_1800EA18C.c)
 *     sub_1800EA400 @ 0x1800EA400 (sub_1800EA400.c)
 *     sub_1800EA76C @ 0x1800EA76C (sub_1800EA76C.c)
 *     sub_180134600 @ 0x180134600 (sub_180134600.c)
 *     sub_180134610 @ 0x180134610 (sub_180134610.c)
 *     sub_180134620 @ 0x180134620 (sub_180134620.c)
 *     sub_180134630 @ 0x180134630 (sub_180134630.c)
 *     sub_180134640 @ 0x180134640 (sub_180134640.c)
 *     sub_180134650 @ 0x180134650 (sub_180134650.c)
 * Callees:
 *     sub_18051D71C @ 0x18051D71C (sub_18051D71C.c)
 */

HRESULT __fastcall sub_1800EA8B0(char *a1, const IID *a2, void **a3)
{
  HRESULT result; // eax

  result = QISearch(a1, &stru_18059D350, a2, a3);
  if ( result < 0 )
    return sub_18051D71C(a1 + 40, a2, a3);
  return result;
}
