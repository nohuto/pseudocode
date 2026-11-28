/*
 * XREFs of sub_180279DC0 @ 0x180279DC0
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 */

HRESULT __fastcall sub_180279DC0(__int64 a1, const IID *a2, void **a3)
{
  HRESULT result; // eax
  const ITEMIDLIST *v4; // rcx

  *a3 = 0LL;
  result = -2147467259;
  v4 = *(const ITEMIDLIST **)(a1 + 296);
  if ( v4 )
    return SHCreateItemFromIDList(v4, a2, a3);
  return result;
}
