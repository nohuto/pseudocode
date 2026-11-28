/*
 * XREFs of sub_180277140 @ 0x180277140
 * Callers:
 *     <none>
 * Callees:
 *     sub_180031084 @ 0x180031084 (sub_180031084.c)
 *     sub_1800B6BDC @ 0x1800B6BDC (sub_1800B6BDC.c)
 */

HRESULT __fastcall sub_180277140(__int64 a1, unsigned __int16 *a2, __int64 *a3)
{
  LPCITEMIDLIST *v3; // rbx
  HRESULT result; // eax

  v3 = (LPCITEMIDLIST *)(a1 + 24);
  if ( !a2 )
  {
    result = sub_180031084(a3, 0, (LPITEMIDLIST *)(a1 + 24));
    goto LABEL_5;
  }
  if ( !sub_1800B6BDC((volatile __int64 *)(a1 + 24), a2) )
  {
    result = -2147024882;
LABEL_5:
    if ( result < 0 )
      return result;
  }
  return SHGetViewStatePropertyBag(*v3, L"Shell", 5u, &stru_1805F4118, (void **)(a1 + 32));
}
