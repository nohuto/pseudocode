/*
 * XREFs of sub_1800BC178 @ 0x1800BC178
 * Callers:
 *     sub_180070CA8 @ 0x180070CA8 (sub_180070CA8.c)
 *     sub_1800C54E0 @ 0x1800C54E0 (sub_1800C54E0.c)
 *     sub_1800C5558 @ 0x1800C5558 (sub_1800C5558.c)
 *     sub_1801EF3D0 @ 0x1801EF3D0 (sub_1801EF3D0.c)
 *     sub_1801F1630 @ 0x1801F1630 (sub_1801F1630.c)
 *     sub_1801FDB88 @ 0x1801FDB88 (sub_1801FDB88.c)
 * Callees:
 *     sub_1800D26C0 @ 0x1800D26C0 (sub_1800D26C0.c)
 */

__int64 __fastcall sub_1800BC178(IUnknown *punkSite, __int64 a2, int a3)
{
  sub_1800D26C0(12448, 0, a3, 2, 0LL, punkSite, 0);
  if ( ((__int64)punkSite[100].lpVtbl & 0x8000) != 0 )
  {
    KillTimer((HWND)punkSite[79].lpVtbl, 1uLL);
    LODWORD(punkSite[100].lpVtbl) &= ~0x8000u;
  }
  return sub_1800BC1D4(punkSite);
}
