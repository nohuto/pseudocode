/*
 * XREFs of sub_1803B63F8 @ 0x1803B63F8
 * Callers:
 *     sub_1803B7420 @ 0x1803B7420 (sub_1803B7420.c)
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1803B63F8(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 76) = 0;
  *(_DWORD *)(a1 + 80) = 0;
  *(_DWORD *)(a1 + 84) = 0;
  *(_QWORD *)a1 = off_1805C0398;
  *(_QWORD *)(a1 + 8) = off_1805C0348;
  *(_QWORD *)(a1 + 16) = off_1805C0370;
  *(_QWORD *)(a1 + 24) = off_1805C02F0;
  *(_QWORD *)(a1 + 32) = off_1805C0328;
  *(_DWORD *)(a1 + 40) = 1;
  *(_BYTE *)(a1 + 88) = 0;
  memset((void *)(a1 + 90), 0, 0x78uLL);
  *(_DWORD *)(a1 + 212) = 0;
  memset((void *)(a1 + 216), 0, 0x78uLL);
  *(_DWORD *)(a1 + 336) = 0;
  result = a1;
  *(_QWORD *)(a1 + 344) = 0LL;
  return result;
}
