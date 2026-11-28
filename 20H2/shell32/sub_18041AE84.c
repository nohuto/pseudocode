/*
 * XREFs of sub_18041AE84 @ 0x18041AE84
 * Callers:
 *     sub_18041B5D0 @ 0x18041B5D0 (sub_18041B5D0.c)
 *     sub_18041B8C0 @ 0x18041B8C0 (sub_18041B8C0.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18041AE84(__int64 a1, int a2, int a3, int a4)
{
  if ( a4 >= a2 || a4 == -1 )
    return a3 <= a2;
  else
    return a3 < a2;
}
