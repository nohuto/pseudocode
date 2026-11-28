/*
 * XREFs of sub_18052AD90 @ 0x18052AD90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18052F34C @ 0x18052F34C (sub_18052F34C.c)
 */

HRESULT __fastcall sub_18052AD90(__int64 a1, void **a2)
{
  HRESULT result; // eax

  if ( !a2 )
    return -2147024809;
  *a2 = 0LL;
  if ( !*(_DWORD *)(a1 + 104) )
    return -2147418113;
  result = QISearch(*(void **)(a1 + 88), &stru_1805AF7B0, &stru_1805F6200, a2);
  if ( result >= 0 )
  {
    if ( *(_DWORD *)(a1 + 24) )
      return sub_18052F34C(a2);
  }
  return result;
}
