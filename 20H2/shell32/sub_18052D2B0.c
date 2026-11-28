/*
 * XREFs of sub_18052D2B0 @ 0x18052D2B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18052D2B0(__int64 a1, LPVOID *ppv)
{
  if ( !ppv )
    return -2147024809;
  *ppv = 0LL;
  if ( *(_DWORD *)(a1 + 16) )
    return -2147024891;
  else
    return CoCreateInstance(&stru_180602E28, 0LL, 5u, &stru_1805F6200, ppv);
}
