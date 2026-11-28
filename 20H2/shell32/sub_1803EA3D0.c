/*
 * XREFs of sub_1803EA3D0 @ 0x1803EA3D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1803EA3D0(__int64 a1, const IID *a2, void **a3)
{
  *a3 = 0LL;
  return SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 24), a2, a3);
}
