/*
 * XREFs of sub_1800B5004 @ 0x1800B5004
 * Callers:
 *     sub_1800B4BF0 @ 0x1800B4BF0 (sub_1800B4BF0.c)
 *     SHAppBarMessage @ 0x18025A250 (SHAppBarMessage.c)
 *     sub_180471F10 @ 0x180471F10 (sub_180471F10.c)
 * Callees:
 *     sub_180048904 @ 0x180048904 (sub_180048904.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1800B5004(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = &off_18059AB88;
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
