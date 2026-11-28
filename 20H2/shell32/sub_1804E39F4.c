/*
 * XREFs of sub_1804E39F4 @ 0x1804E39F4
 * Callers:
 *     sub_1804E3A30 @ 0x1804E3A30 (sub_1804E3A30.c)
 * Callees:
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 */

__int64 __fastcall sub_1804E39F4(__int64 *a1, int a2, const void *a3)
{
  int v3; // eax
  unsigned int v4; // ecx

  v3 = sub_1800A25B0(*a1, a2, a3);
  v4 = -2147024882;
  if ( v3 != -1 )
    return 0;
  return v4;
}
