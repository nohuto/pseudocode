/*
 * XREFs of sub_1802AAE6C @ 0x1802AAE6C
 * Callers:
 *     sub_1802AB05C @ 0x1802AB05C (sub_1802AB05C.c)
 * Callees:
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 */

__int64 __fastcall sub_1802AAE6C(_DWORD *a1, unsigned int a2, __int64 *a3)
{
  unsigned int v5; // ebx
  _DWORD *v7; // rax

  if ( a2 < 0x1C || *a1 != 28 || a1[1] != 1 )
    return 2147942413LL;
  v5 = 0;
  if ( !a1[6] )
    return 1LL;
  if ( !*a3 )
  {
    v7 = sub_180069C30(16, 4);
    *a3 = (__int64)v7;
    if ( !v7 )
      return 2147942414LL;
  }
  if ( a1[6] )
  {
    do
      sub_1800A25B0(*a3, 0x7FFFFFFF, &a1[4 * v5++ + 7]);
    while ( v5 < a1[6] );
  }
  return 0LL;
}
