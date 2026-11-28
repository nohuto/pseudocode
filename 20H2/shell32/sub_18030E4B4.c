/*
 * XREFs of sub_18030E4B4 @ 0x18030E4B4
 * Callers:
 *     sub_180311A88 @ 0x180311A88 (sub_180311A88.c)
 *     sub_180311C6C @ 0x180311C6C (sub_180311C6C.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18030E4B4(__int64 a1)
{
  LPVOID *ppv; // rcx
  HRESULT result; // eax

  ppv = (LPVOID *)(a1 + 344);
  result = 0;
  if ( !*ppv )
    return CoCreateInstance(&stru_18064FE28, 0LL, 4u, &stru_1805FEEE0, ppv);
  return result;
}
