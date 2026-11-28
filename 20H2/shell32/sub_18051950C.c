/*
 * XREFs of sub_18051950C @ 0x18051950C
 * Callers:
 *     sub_1805186F0 @ 0x1805186F0 (sub_1805186F0.c)
 *     sub_1805191B0 @ 0x1805191B0 (sub_1805191B0.c)
 *     sub_180519360 @ 0x180519360 (sub_180519360.c)
 * Callees:
 *     sub_180518BBC @ 0x180518BBC (sub_180518BBC.c)
 */

HRESULT __fastcall sub_18051950C(__int64 a1, unsigned __int16 *a2, const IID *a3, void **a4)
{
  HRESULT result; // eax

  *a4 = 0LL;
  result = sub_180518BBC(a2, (__int64)a3, a4);
  if ( result == -2147024809 )
    return PSCreateMemoryPropertyStore(a3, a4);
  return result;
}
