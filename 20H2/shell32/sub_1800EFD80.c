/*
 * XREFs of sub_1800EFD80 @ 0x1800EFD80
 * Callers:
 *     sub_180130660 @ 0x180130660 (sub_180130660.c)
 *     sub_180130670 @ 0x180130670 (sub_180130670.c)
 *     sub_180130680 @ 0x180130680 (sub_180130680.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1800EFD80(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, &stru_18059E500, a2, a3);
}
