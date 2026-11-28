/*
 * XREFs of sub_1800717A0 @ 0x1800717A0
 * Callers:
 *     sub_180071130 @ 0x180071130 (sub_180071130.c)
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1800717A0(__int64 a1, _OWORD *a2)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 16) = 1;
  *(_QWORD *)a1 = off_18058F9C8;
  *(_QWORD *)(a1 + 8) = off_18058F9A8;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_OWORD *)(a1 + 32) = *a2;
  *(_OWORD *)(a1 + 48) = 0LL;
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 72) = 0LL;
  memset((void *)(a1 + 80), 0, 0x218uLL);
  *(_DWORD *)(a1 + 616) = 0;
  memset((void *)(a1 + 620), 0, 0x208uLL);
  *(_DWORD *)(a1 + 1140) = 0;
  result = a1;
  *(_QWORD *)(a1 + 1144) = 0LL;
  *(_QWORD *)(a1 + 1152) = 0LL;
  *(_QWORD *)(a1 + 1160) = 0LL;
  *(_QWORD *)(a1 + 1168) = 0LL;
  *(_DWORD *)(a1 + 1176) = 0;
  *(_QWORD *)(a1 + 1184) = 0LL;
  *(_BYTE *)(a1 + 1192) = 0;
  *(_QWORD *)(a1 + 24) = 0LL;
  return result;
}
