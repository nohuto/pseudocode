/*
 * XREFs of sub_1803179CC @ 0x1803179CC
 * Callers:
 *     sub_180306110 @ 0x180306110 (sub_180306110.c)
 *     sub_180306390 @ 0x180306390 (sub_180306390.c)
 *     sub_180306C80 @ 0x180306C80 (sub_180306C80.c)
 *     sub_180306FD0 @ 0x180306FD0 (sub_180306FD0.c)
 *     sub_180307980 @ 0x180307980 (sub_180307980.c)
 *     sub_18030A614 @ 0x18030A614 (sub_18030A614.c)
 * Callees:
 *     sub_18030D3E4 @ 0x18030D3E4 (sub_18030D3E4.c)
 *     sub_18030F7B8 @ 0x18030F7B8 (sub_18030F7B8.c)
 *     sub_180314944 @ 0x180314944 (sub_180314944.c)
 *     sub_180315E9C @ 0x180315E9C (sub_180315E9C.c)
 *     sub_180315F54 @ 0x180315F54 (sub_180315F54.c)
 *     sub_18031669C @ 0x18031669C (sub_18031669C.c)
 *     sub_1803174DC @ 0x1803174DC (sub_1803174DC.c)
 */

void __fastcall sub_1803179CC(__int64 a1, int a2, int a3)
{
  *(_DWORD *)(a1 + 2052) = a2;
  sub_180315E9C(a1, a2, a3);
  sub_180315F54(a1, a2, a3);
  sub_18031669C(a1, a2, a3);
  if ( *(_BYTE *)(a1 + 2021) )
  {
    *(_DWORD *)(a1 + 2048) = sub_18030F7B8(a1);
    sub_18030D3E4(a1);
    if ( sub_1803174DC(a1) )
      sub_180314944(a1, 2);
  }
}
