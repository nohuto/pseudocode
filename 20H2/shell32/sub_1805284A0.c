/*
 * XREFs of sub_1805284A0 @ 0x1805284A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F5304 @ 0x1800F5304 (sub_1800F5304.c)
 */

HRESULT __fastcall sub_1805284A0(__int64 a1, void **a2)
{
  HRESULT result; // eax

  if ( !a2 )
    return -2147024809;
  *a2 = 0LL;
  if ( *(_DWORD *)(a1 + 32) )
    return -2147024891;
  result = sub_1800F5304(a1);
  if ( result >= 0 )
    return QISearch(*(void **)(a1 + 112), &stru_1805AF7B0, &stru_180610580, a2);
  return result;
}
