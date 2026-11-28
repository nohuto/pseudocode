/*
 * XREFs of sub_1802629B0 @ 0x1802629B0
 * Callers:
 *     sub_18025DFC0 @ 0x18025DFC0 (sub_18025DFC0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1802629B0(__int64 a1)
{
  HRESULT result; // eax

  result = 0;
  if ( !*(_BYTE *)(a1 + 96) )
  {
    result = CoCreateInstance((const IID *const)(a1 + 100), 0LL, 1u, &stru_1805F3F88, (LPVOID *)(a1 + 88));
    if ( result >= 0 )
      *(_BYTE *)(a1 + 96) = 1;
  }
  return result;
}
