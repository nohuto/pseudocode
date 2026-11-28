/*
 * XREFs of sub_18040014C @ 0x18040014C
 * Callers:
 *     sub_180400FD0 @ 0x180400FD0 (sub_180400FD0.c)
 *     sub_1804010F0 @ 0x1804010F0 (sub_1804010F0.c)
 *     sub_180401650 @ 0x180401650 (sub_180401650.c)
 *     sub_180401730 @ 0x180401730 (sub_180401730.c)
 * Callees:
 *     sub_180048904 @ 0x180048904 (sub_180048904.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_18040014C(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = off_1805C5178;
  sub_180048904(a1 + 8, a1, a1 + 96, 0);
  *(_QWORD *)(a1 + 48) = a1 + 56;
  *(_DWORD *)(a1 + 56) = 0;
  *(_DWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_DWORD *)(a1 + 132) = 0;
  *(_BYTE *)(a1 + 60) = 0;
  *(_BYTE *)(a1 + 120) = 0;
  *(_QWORD *)(a1 + 104) = a2;
  *(_DWORD *)(a1 + 128) = 1;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  memset((void *)(a1 + 136), 0, 0x90uLL);
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  return a1;
}
