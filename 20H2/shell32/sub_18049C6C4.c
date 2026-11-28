/*
 * XREFs of sub_18049C6C4 @ 0x18049C6C4
 * Callers:
 *     sub_18049C628 @ 0x18049C628 (sub_18049C628.c)
 * Callees:
 *     sub_18049C338 @ 0x18049C338 (sub_18049C338.c)
 */

__int64 __fastcall sub_18049C6C4(__int64 a1)
{
  sub_18049C338((_QWORD *)a1);
  *(_QWORD *)a1 = off_1805CC738;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 8) = off_1805CC1D8;
  *(_QWORD *)(a1 + 32) = off_1805CC2A0;
  *(_QWORD *)(a1 + 40) = off_1805CC238;
  *(_QWORD *)(a1 + 48) = off_1805CC770;
  *(_QWORD *)(a1 + 56) = off_1805CC2C0;
  *(_QWORD *)(a1 + 64) = off_1805CC378;
  *(_QWORD *)(a1 + 72) = off_1805CC330;
  *(_QWORD *)(a1 + 80) = off_1805CC3F0;
  *(_QWORD *)(a1 + 88) = off_1805CC7C0;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 200));
  InitializeSRWLock((PSRWLOCK)(a1 + 208));
  *(_QWORD *)(a1 + 232) = 1LL;
  *(_OWORD *)(a1 + 216) = 0LL;
  return a1;
}
