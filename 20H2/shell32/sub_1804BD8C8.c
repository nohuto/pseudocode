/*
 * XREFs of sub_1804BD8C8 @ 0x1804BD8C8
 * Callers:
 *     sub_1804BD2FC @ 0x1804BD2FC (sub_1804BD2FC.c)
 *     sub_1804BD3C4 @ 0x1804BD3C4 (sub_1804BD3C4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804BD8C8(__int64 a1, LPCWCH *a2, LPCWCH *a3)
{
  unsigned int v3; // ebx
  int v4; // eax

  v3 = 0;
  v4 = CompareStringOrdinal(*a2, -1, *a3, -1, 0);
  if ( v4 == 1 )
    return 0xFFFFFFFFLL;
  LOBYTE(v3) = v4 == 3;
  return v3;
}
