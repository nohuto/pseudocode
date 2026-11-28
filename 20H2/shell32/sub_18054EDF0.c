/*
 * XREFs of sub_18054EDF0 @ 0x18054EDF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AC628 @ 0x1800AC628 (sub_1800AC628.c)
 *     sub_18048AD58 @ 0x18048AD58 (sub_18048AD58.c)
 *     sub_18053273C @ 0x18053273C (sub_18053273C.c)
 *     sub_180542228 @ 0x180542228 (sub_180542228.c)
 *     sub_18054B344 @ 0x18054B344 (sub_18054B344.c)
 *     sub_18054DCA0 @ 0x18054DCA0 (sub_18054DCA0.c)
 *     sub_18054E7A0 @ 0x18054E7A0 (sub_18054E7A0.c)
 *     sub_18054FEA0 @ 0x18054FEA0 (sub_18054FEA0.c)
 *     sub_180550040 @ 0x180550040 (sub_180550040.c)
 */

__int64 __fastcall sub_18054EDF0(__int64 a1, int a2)
{
  int *v2; // rbx
  __int64 result; // rax

  if ( a2 == 1 )
  {
    v2 = *(int **)(a1 + 280);
    sub_18053273C((void **)(a1 + 272));
    sub_180542228(a1, v2);
    sub_18048AD58((__int64)v2);
    *(_DWORD *)(a1 + 368) |= 0x100000u;
    sub_18054FEA0(a1);
    sub_1800AC628((__int64 *)(a1 + 376));
    sub_180550040(a1, 1LL);
    sub_18054E7A0(a1);
    if ( (*(_BYTE *)(a1 + 368) & 2) != 0 )
      sub_18054DCA0(a1);
    return sub_18054B344(a1, 0LL, 0x37u, 0LL, 0LL);
  }
  return result;
}
