/*
 * XREFs of sub_1804E3B60 @ 0x1804E3B60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AA5A0 @ 0x1800AA5A0 (sub_1800AA5A0.c)
 *     sub_1804E3BB4 @ 0x1804E3BB4 (sub_1804E3BB4.c)
 */

__int64 __fastcall sub_1804E3B60(__int64 a1, __int64 a2)
{
  int v3; // eax

  v3 = sub_1804E3BB4(a1, a2);
  if ( v3 != -1 )
    sub_1800AA5A0(*(int **)(a1 + 16), v3);
  return 0LL;
}
