/*
 * XREFs of sub_1801E31A8 @ 0x1801E31A8
 * Callers:
 *     sub_1801FC834 @ 0x1801FC834 (sub_1801FC834.c)
 *     sub_1802000D0 @ 0x1802000D0 (sub_1802000D0.c)
 *     SHDoDragDrop @ 0x180255430 (SHDoDragDrop.c)
 *     sub_1802F5570 @ 0x1802F5570 (sub_1802F5570.c)
 *     sub_1802F6984 @ 0x1802F6984 (sub_1802F6984.c)
 *     sub_18041CFE4 @ 0x18041CFE4 (sub_18041CFE4.c)
 *     sub_18045D550 @ 0x18045D550 (sub_18045D550.c)
 *     sub_180461178 @ 0x180461178 (sub_180461178.c)
 *     sub_18051AA0C @ 0x18051AA0C (sub_18051AA0C.c)
 *     sub_180588A2C @ 0x180588A2C (sub_180588A2C.c)
 * Callees:
 *     sub_180048904 @ 0x180048904 (sub_180048904.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1801E31A8(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = off_1805A6B98;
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
