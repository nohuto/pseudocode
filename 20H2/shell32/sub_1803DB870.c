/*
 * XREFs of sub_1803DB870 @ 0x1803DB870
 * Callers:
 *     sub_1803DA410 @ 0x1803DA410 (sub_1803DA410.c)
 *     sub_1803DA518 @ 0x1803DA518 (sub_1803DA518.c)
 * Callees:
 *     sub_1803DB4E4 @ 0x1803DB4E4 (sub_1803DB4E4.c)
 *     sub_1803DB568 @ 0x1803DB568 (sub_1803DB568.c)
 */

__int64 __fastcall sub_1803DB870(__int64 a1)
{
  __int64 result; // rax

  sub_1803DB568((_QWORD *)a1);
  *(_QWORD *)a1 = &off_1805C3048;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 8) = off_1805C30D0;
  *(_QWORD *)(a1 + 16) = off_1805C3250;
  *(_QWORD *)(a1 + 24) = off_1805C3290;
  *(_QWORD *)(a1 + 32) = off_1805C31B8;
  *(_QWORD *)(a1 + 40) = off_1805C3208;
  *(_QWORD *)(a1 + 48) = off_1805C3138;
  *(_QWORD *)(a1 + 56) = off_1805C3178;
  *(_QWORD *)(a1 + 64) = off_1805C30F0;
  *(_QWORD *)(a1 + 72) = off_1805C3118;
  *(_QWORD *)(a1 + 80) = off_1805C2FA8;
  *(_QWORD *)(a1 + 88) = off_1805C3008;
  *(_QWORD *)(a1 + 96) = off_1805C2F48;
  *(_QWORD *)(a1 + 104) = off_1805C2F80;
  *(_QWORD *)(a1 + 112) = off_1805C2F20;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 200));
  InitializeSRWLock((PSRWLOCK)(a1 + 208));
  sub_1803DB4E4((RTL_SRWLOCK *)(a1 + 216));
  *(_QWORD *)(a1 + 240) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 312) = 0LL;
  *(_DWORD *)(a1 + 320) = -2147483638;
  *(_QWORD *)(a1 + 324) = 0LL;
  *(_DWORD *)(a1 + 332) = 0;
  *(_WORD *)(a1 + 336) = 0;
  *(_QWORD *)(a1 + 344) = 0LL;
  *(_QWORD *)(a1 + 352) = 0LL;
  return result;
}
