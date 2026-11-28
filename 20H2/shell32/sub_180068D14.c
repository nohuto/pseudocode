/*
 * XREFs of sub_180068D14 @ 0x180068D14
 * Callers:
 *     sub_1800687DC @ 0x1800687DC (sub_1800687DC.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180068D14(__int64 a1, __int64 a2, int a3)
{
  int v3; // edi
  _DWORD *v7; // rbx
  __int64 v8; // rsi

  v3 = 0;
  if ( a3 <= 0 )
    return 1;
  v7 = (_DWORD *)(a2 + 16);
  v8 = a1 - a2;
  while ( EqualRect((const RECT *)(a1 + 20LL * v3), (const RECT *)(a2 + 20LL * v3))
       && *(_DWORD *)((char *)v7 + v8) == *v7 )
  {
    ++v3;
    v7 += 5;
    if ( v3 >= a3 )
      return 1;
  }
  return 0;
}
