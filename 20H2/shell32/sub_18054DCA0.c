/*
 * XREFs of sub_18054DCA0 @ 0x18054DCA0
 * Callers:
 *     sub_18054EDF0 @ 0x18054EDF0 (sub_18054EDF0.c)
 *     sub_18054F7B0 @ 0x18054F7B0 (sub_18054F7B0.c)
 *     sub_180551600 @ 0x180551600 (sub_180551600.c)
 * Callees:
 *     sub_1800AC628 @ 0x1800AC628 (sub_1800AC628.c)
 *     sub_1805400B0 @ 0x1805400B0 (sub_1805400B0.c)
 *     sub_18054B344 @ 0x18054B344 (sub_18054B344.c)
 *     sub_18054FD34 @ 0x18054FD34 (sub_18054FD34.c)
 *     sub_18054FE40 @ 0x18054FE40 (sub_18054FE40.c)
 */

void __fastcall sub_18054DCA0(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 368) & 4) != 0 && (*(_DWORD *)(a1 + 496) & 0x100) == 0 )
  {
    *(_DWORD *)(a1 + 512) |= 1u;
    sub_18054FE40(a1);
    sub_18054FD34(a1);
    if ( !(unsigned int)sub_18054B344(a1, 0LL, 0x35u, 0LL, 0LL) )
      sub_1800AC628((__int64 *)(a1 + 376));
    sub_1805400B0(a1);
  }
}
