/*
 * XREFs of sub_180405A48 @ 0x180405A48
 * Callers:
 *     sub_1804039A0 @ 0x1804039A0 (sub_1804039A0.c)
 *     sub_180403BB0 @ 0x180403BB0 (sub_180403BB0.c)
 *     sub_180404130 @ 0x180404130 (sub_180404130.c)
 * Callees:
 *     sub_1803433A4 @ 0x1803433A4 (sub_1803433A4.c)
 */

HRESULT __fastcall sub_180405A48(__int64 a1, __int64 a2)
{
  __int64 *v2; // rbx
  HRESULT result; // eax

  v2 = (__int64 *)(a1 + 80);
  result = PSCreateMemoryPropertyStore(&stru_1805F4710, (void **)(a1 + 80));
  if ( result >= 0 )
    return sub_1803433A4(*v2, a2);
  return result;
}
