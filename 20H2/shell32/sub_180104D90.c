/*
 * XREFs of sub_180104D90 @ 0x180104D90
 * Callers:
 *     sub_18012F8F0 @ 0x18012F8F0 (sub_18012F8F0.c)
 *     sub_18012F900 @ 0x18012F900 (sub_18012F900.c)
 *     sub_18012F910 @ 0x18012F910 (sub_18012F910.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180104D90(__int64 a1, const IID *a2, void **a3)
{
  return QISearch((void *)(a1 - 8), &stru_1805A3B90, a2, a3);
}
