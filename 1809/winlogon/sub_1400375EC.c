/*
 * XREFs of sub_1400375EC @ 0x1400375EC
 * Callers:
 *     sub_1400375B4 @ 0x1400375B4 (sub_1400375B4.c)
 *     sub_140037694 @ 0x140037694 (sub_140037694.c)
 *     sub_140072DA0 @ 0x140072DA0 (sub_140072DA0.c)
 * Callees:
 *     sub_1400376C4 @ 0x1400376C4 (sub_1400376C4.c)
 *     memset @ 0x14003961A (memset.c)
 */

__int64 __fastcall sub_1400375EC(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = off_1400824F8;
  sub_1400376C4(a1 + 8, a1, a1 + 96, 0LL);
  *(_QWORD *)(a1 + 48) = a1 + 56;
  *(_DWORD *)(a1 + 56) = 0;
  *(_BYTE *)(a1 + 60) = 0;
  *(_DWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_BYTE *)(a1 + 120) = 0;
  *(_QWORD *)(a1 + 104) = a2;
  *(_DWORD *)(a1 + 132) = 0;
  *(_DWORD *)(a1 + 128) = 1;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  memset((void *)(a1 + 136), 0, 0x90uLL);
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  return a1;
}
