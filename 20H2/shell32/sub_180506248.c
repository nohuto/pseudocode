/*
 * XREFs of sub_180506248 @ 0x180506248
 * Callers:
 *     sub_180506FF8 @ 0x180506FF8 (sub_180506FF8.c)
 * Callees:
 *     memcmp @ 0x18012D8CB (memcmp.c)
 */

bool __fastcall sub_180506248(__int64 a1, __int64 a2, bool *a3)
{
  char v3; // bl
  unsigned int v5; // edi
  unsigned int v6; // esi

  v3 = 0;
  *a3 = 0;
  if ( !**(_WORD **)a1 )
    return **(_WORD **)a2 != 0;
  v5 = *(_DWORD *)(a1 + 16);
  if ( v5 > 1 )
  {
    v6 = *(_DWORD *)(a2 + 16);
    if ( v6 >= v5 && !memcmp(*(const void **)(a2 + 8), *(const void **)(a1 + 8), v5 - 1) )
    {
      v3 = 1;
      *a3 = v6 == v5;
    }
  }
  return v3;
}
