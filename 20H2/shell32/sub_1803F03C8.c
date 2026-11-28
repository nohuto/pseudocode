/*
 * XREFs of sub_1803F03C8 @ 0x1803F03C8
 * Callers:
 *     sub_1803F1624 @ 0x1803F1624 (sub_1803F1624.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1803F03C8(float a1, float a2, int a3)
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
