/*
 * XREFs of sub_180293B48 @ 0x180293B48
 * Callers:
 *     sub_180292A10 @ 0x180292A10 (sub_180292A10.c)
 *     sub_180292C00 @ 0x180292C00 (sub_180292C00.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 */

bool __fastcall sub_180293B48(__int64 a1, int a2)
{
  int *v2; // rcx
  int v3; // ecx

  v2 = *(int **)(sub_1800A7B40(*(int **)(a1 + 160), a2) + 16);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0;
  return v3 > 0;
}
