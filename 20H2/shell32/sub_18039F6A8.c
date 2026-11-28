/*
 * XREFs of sub_18039F6A8 @ 0x18039F6A8
 * Callers:
 *     sub_18039DA60 @ 0x18039DA60 (sub_18039DA60.c)
 *     sub_18039DD20 @ 0x18039DD20 (sub_18039DD20.c)
 *     sub_18039E03C @ 0x18039E03C (sub_18039E03C.c)
 *     sub_18039E9C4 @ 0x18039E9C4 (sub_18039E9C4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18039F6A8(int a1, __int64 a2)
{
  __int128 v2; // xmm0
  int v3; // eax

  if ( a1 == 2 )
  {
    v2 = xmmword_1806375F0;
    v3 = 1;
  }
  else
  {
    v2 = xmmword_1806376C0;
    v3 = 0;
  }
  *(_OWORD *)(a2 + 4) = v2;
  *(_DWORD *)a2 = v3;
  return 0LL;
}
