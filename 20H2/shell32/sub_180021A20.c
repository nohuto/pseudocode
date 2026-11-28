/*
 * XREFs of sub_180021A20 @ 0x180021A20
 * Callers:
 *     sub_18012F440 @ 0x18012F440 (sub_18012F440.c)
 *     sub_18012F450 @ 0x18012F450 (sub_18012F450.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180021A20(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, &stru_180597B40, a2, a3);
}
