/*
 * XREFs of sub_180308480 @ 0x180308480
 * Callers:
 *     sub_1803084B0 @ 0x1803084B0 (sub_1803084B0.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 */

HRESULT __fastcall sub_180308480(__int64 a1, void **a2)
{
  HRESULT result; // eax
  const ITEMIDLIST *v3; // rcx

  result = 0;
  *a2 = 0LL;
  v3 = *(const ITEMIDLIST **)(a1 + 88);
  if ( v3 )
    return SHCreateItemFromIDList(v3, &stru_1805F46A0, a2);
  return result;
}
