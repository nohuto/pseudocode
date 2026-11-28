/*
 * XREFs of sub_1802CF980 @ 0x1802CF980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802CF980(_DWORD *a1)
{
  unsigned int v1; // r8d
  int v2; // edx
  int v3; // eax
  int v4; // eax

  if ( !a1[32] )
    return 1LL;
  v1 = a1[40];
  v2 = a1[41];
  if ( v2 == v1 - 1 && !a1[33] )
  {
    v3 = a1[34];
    if ( !v3 )
      return 1LL;
    v4 = v3 - 1;
    a1[34] = v4;
    if ( !v4 )
      return 1LL;
  }
  a1[41] = (v2 + 1) % v1;
  return sub_1802D05B4();
}
