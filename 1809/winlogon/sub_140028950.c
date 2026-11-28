/*
 * XREFs of sub_140028950 @ 0x140028950
 * Callers:
 *     sub_1400273F0 @ 0x1400273F0 (sub_1400273F0.c)
 * Callees:
 *     memset @ 0x14003961A (memset.c)
 */

__int64 __fastcall sub_140028950(__int64 a1)
{
  *(_QWORD *)a1 = &off_1400822B0;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_DWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 272) = 0LL;
  memset((void *)(a1 + 160), 0, 0x60uLL);
  return a1;
}
