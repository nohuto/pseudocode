/*
 * XREFs of sub_180314944 @ 0x180314944
 * Callers:
 *     sub_180303EA0 @ 0x180303EA0 (sub_180303EA0.c)
 *     sub_180304060 @ 0x180304060 (sub_180304060.c)
 *     sub_1803041E8 @ 0x1803041E8 (sub_1803041E8.c)
 *     sub_18030609C @ 0x18030609C (sub_18030609C.c)
 *     sub_180306110 @ 0x180306110 (sub_180306110.c)
 *     sub_180306390 @ 0x180306390 (sub_180306390.c)
 *     sub_180306C80 @ 0x180306C80 (sub_180306C80.c)
 *     sub_180306FD0 @ 0x180306FD0 (sub_180306FD0.c)
 *     sub_180307980 @ 0x180307980 (sub_180307980.c)
 *     sub_180308070 @ 0x180308070 (sub_180308070.c)
 *     sub_18030A614 @ 0x18030A614 (sub_18030A614.c)
 *     sub_18030A758 @ 0x18030A758 (sub_18030A758.c)
 *     sub_18030C2B4 @ 0x18030C2B4 (sub_18030C2B4.c)
 *     sub_18030C4A0 @ 0x18030C4A0 (sub_18030C4A0.c)
 *     sub_18030D010 @ 0x18030D010 (sub_18030D010.c)
 *     sub_18031390C @ 0x18031390C (sub_18031390C.c)
 *     sub_180313B5C @ 0x180313B5C (sub_180313B5C.c)
 *     sub_180313CE0 @ 0x180313CE0 (sub_180313CE0.c)
 *     sub_180313E88 @ 0x180313E88 (sub_180313E88.c)
 *     sub_1803170F4 @ 0x1803170F4 (sub_1803170F4.c)
 *     sub_1803179CC @ 0x1803179CC (sub_1803179CC.c)
 *     sub_18031954C @ 0x18031954C (sub_18031954C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180314944(__int64 a1, int a2)
{
  if ( !a2 )
    SendMessageW(*(HWND *)(a1 + 24), 0x410u, 0LL, 0LL);
  RedrawWindow(*(HWND *)(a1 + 1456), 0LL, 0LL, 0x405u);
  return sub_1803171B0(a1);
}
