/*
 * XREFs of sub_180551600 @ 0x180551600
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AC628 @ 0x1800AC628 (sub_1800AC628.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_180542104 @ 0x180542104 (sub_180542104.c)
 *     sub_18054DCA0 @ 0x18054DCA0 (sub_18054DCA0.c)
 */

void __fastcall sub_180551600(__int64 a1, int a2, int a3)
{
  sub_1800AD470(a1, a2);
  *(_DWORD *)(a1 - 8) &= ~2u;
  *(_DWORD *)(a1 - 8) |= 2 * (a2 & 1);
  if ( a2 )
  {
    *(_DWORD *)(a1 + 120) &= ~0x40u;
    sub_180542104(a1 - 376);
    if ( (*(_BYTE *)(a1 - 8) & 4) != 0 )
      sub_1800AC628((__int64 *)a1);
    *(_DWORD *)(a1 + 200) = a3;
    sub_18054DCA0(a1 - 376);
  }
  else
  {
    KillTimer(*(HWND *)(a1 + 16), 0x8008uLL);
  }
}
