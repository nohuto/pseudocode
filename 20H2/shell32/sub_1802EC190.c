/*
 * XREFs of sub_1802EC190 @ 0x1802EC190
 * Callers:
 *     sub_1802EBBCC @ 0x1802EBBCC (sub_1802EBBCC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802EC190(_DWORD *a1, int a2, int a3, int a4)
{
  int v4; // r10d
  unsigned int v5; // r11d

  v4 = a2;
  v5 = -2147024809;
  if ( a2 <= a3 )
    v4 = a3;
  if ( (a4 - 1) * v4 < 256 )
  {
    a1[10] = a2;
    v5 = 0;
    a1[11] = a3;
    a1[8] = a4;
  }
  return v5;
}
