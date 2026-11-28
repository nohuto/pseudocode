/*
 * XREFs of sub_1803F03F0 @ 0x1803F03F0
 * Callers:
 *     sub_1803F15AC @ 0x1803F15AC (sub_1803F15AC.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1803F03F0(double a1, double a2, int a3)
{
  char v3; // cl
  int v4; // r8d

  v3 = 0;
  v4 = a3 - 4;
  if ( !v4 )
    return a1 > a2;
  if ( v4 == 1 )
    return a2 >= a1;
  return v3;
}
