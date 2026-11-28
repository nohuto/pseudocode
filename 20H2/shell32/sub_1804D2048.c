/*
 * XREFs of sub_1804D2048 @ 0x1804D2048
 * Callers:
 *     sub_18012C490 @ 0x18012C490 (sub_18012C490.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804D2048(_QWORD *a1, unsigned int a2)
{
  unsigned __int64 v2; // rax

  a1[4] += 16LL * a2;
  v2 = a1[3];
  if ( a1[4] <= v2 )
  {
    v2 = a1[2];
    if ( a1[4] >= v2 )
      return 0LL;
  }
  a1[4] = v2;
  return 1LL;
}
