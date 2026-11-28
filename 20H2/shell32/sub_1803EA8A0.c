/*
 * XREFs of sub_1803EA8A0 @ 0x1803EA8A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1803EA8A0(__int64 a1, const IID *a2, void **a3)
{
  *a3 = 0LL;
  return SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 16), a2, a3);
}
