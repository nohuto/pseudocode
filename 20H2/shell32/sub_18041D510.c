/*
 * XREFs of sub_18041D510 @ 0x18041D510
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 */

HRESULT __fastcall sub_18041D510(__int64 a1)
{
  HRESULT result; // eax
  LPVOID *ppv; // rbx

  result = 0;
  ppv = (LPVOID *)(a1 + 16);
  if ( !*(_QWORD *)(a1 + 16) )
  {
    sub_18001DEC0((__int64 *)(a1 + 16));
    return CoCreateInstance(&stru_180602060, 0LL, 1u, &stru_1805F5510, ppv);
  }
  return result;
}
