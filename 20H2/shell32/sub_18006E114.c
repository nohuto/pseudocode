/*
 * XREFs of sub_18006E114 @ 0x18006E114
 * Callers:
 *     sub_18006B514 @ 0x18006B514 (sub_18006B514.c)
 *     sub_18042BD20 @ 0x18042BD20 (sub_18042BD20.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18006E114(int a1, int a2)
{
  int v2; // r9d
  int v3; // eax
  int v4; // r10d
  int v5; // ecx

  v2 = 0;
  v3 = (int)(float)((float)a2 * 0.30000001);
  if ( a1 % a2 > v3 )
  {
    v4 = a1 % a2 - v3;
    v5 = a1 / a2;
    if ( v5 <= 0 )
      v5 = 1;
    v2 = v4 / v5;
  }
  return (unsigned int)(v2 + a2);
}
