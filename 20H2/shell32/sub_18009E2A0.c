/*
 * XREFs of sub_18009E2A0 @ 0x18009E2A0
 * Callers:
 *     sub_18012F2F0 @ 0x18012F2F0 (sub_18012F2F0.c)
 *     sub_18012F300 @ 0x18012F300 (sub_18012F300.c)
 *     sub_18012F310 @ 0x18012F310 (sub_18012F310.c)
 *     sub_18012F320 @ 0x18012F320 (sub_18012F320.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18009E2A0(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, &stru_180595270, a2, a3);
}
