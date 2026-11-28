/*
 * XREFs of sub_1800B0FC0 @ 0x1800B0FC0
 * Callers:
 *     sub_18012F1B0 @ 0x18012F1B0 (sub_18012F1B0.c)
 *     sub_18012F1C0 @ 0x18012F1C0 (sub_18012F1C0.c)
 *     sub_18012F1D0 @ 0x18012F1D0 (sub_18012F1D0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1800B0FC0(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, &stru_18059AAD0, a2, a3);
}
