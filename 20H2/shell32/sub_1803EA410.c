/*
 * XREFs of sub_1803EA410 @ 0x1803EA410
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 */

HRESULT __fastcall sub_1803EA410(__int64 a1, void **a2)
{
  HRESULT result; // eax
  const ITEMIDLIST *v3; // rcx

  *a2 = 0LL;
  result = 1;
  v3 = *(const ITEMIDLIST **)(a1 + 16);
  if ( v3 )
    return SHCreateItemFromIDList(v3, &stru_1805F46A0, a2);
  return result;
}
