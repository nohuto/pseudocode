/*
 * XREFs of sub_18023FE74 @ 0x18023FE74
 * Callers:
 *     sub_180240AE0 @ 0x180240AE0 (sub_180240AE0.c)
 *     sub_1802429D0 @ 0x1802429D0 (sub_1802429D0.c)
 * Callees:
 *     sub_18020D80C @ 0x18020D80C (sub_18020D80C.c)
 */

__int64 __fastcall sub_18023FE74(__int64 a1, __int64 a2, void *a3)
{
  __int64 v3; // rax
  int v5; // [rsp+20h] [rbp-28h]

  v3 = -1LL;
  do
    ++v3;
  while ( *(_WORD *)(a2 + 2 * v3) );
  return sub_18020D80C(a1, a2, 2 * (int)v3 + 2, 0LL, v5, a3, 8);
}
