/*
 * XREFs of sub_180434540 @ 0x180434540
 * Callers:
 *     <none>
 * Callees:
 *     sub_180003498 @ 0x180003498 (sub_180003498.c)
 *     sub_180005808 @ 0x180005808 (sub_180005808.c)
 */

__int64 __fastcall sub_180434540(_DWORD *a1, unsigned int a2, __int64 a3, int *a4)
{
  int v6; // eax
  __int64 v7; // rsi

  if ( a1[10] == a2 && *a4 == a1[15] )
  {
    v6 = a1[14];
    v7 = (__int64)(a1 - 4);
  }
  else
  {
    v7 = (__int64)(a1 - 4);
    a1[15] = *a4;
    a1[10] = a2;
    v6 = sub_180005808((__int64)(a1 - 4), a2, a4, 0LL);
    a1[14] = v6;
  }
  *a4 = v6;
  if ( !a1[31] )
    sub_180003498(v7, v6);
  return 0LL;
}
