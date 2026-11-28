/*
 * XREFs of sub_18006BF98 @ 0x18006BF98
 * Callers:
 *     sub_18006BF40 @ 0x18006BF40 (sub_18006BF40.c)
 *     sub_1802BACE8 @ 0x1802BACE8 (sub_1802BACE8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18006BF98(int a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx

  v1 = a1 - 1;
  if ( !v1 )
    return 4LL;
  v2 = v1 - 1;
  if ( !v2 )
    return 6LL;
  v3 = v2 - 2;
  if ( !v3 )
    return 3LL;
  if ( v3 == 1 )
    return 8LL;
  return 1LL;
}
