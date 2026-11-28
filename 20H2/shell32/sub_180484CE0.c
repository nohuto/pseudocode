/*
 * XREFs of sub_180484CE0 @ 0x180484CE0
 * Callers:
 *     sub_1804879D8 @ 0x1804879D8 (sub_1804879D8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180484CE0(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 40) = 1LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)a1 = &off_1805CB040;
  *(_QWORD *)(a1 + 8) = off_1805CB0E8;
  *(_QWORD *)(a1 + 16) = off_1805CB0C8;
  *(_QWORD *)(a1 + 24) = off_1805CAF50;
  *(_QWORD *)(a1 + 32) = off_1805CAF30;
  *(_QWORD *)(a1 + 72) = off_1805CAF90;
  *(_QWORD *)(a1 + 80) = off_1805CAF70;
  *(_QWORD *)(a1 + 88) = off_1805CAFF0;
  *(_QWORD *)(a1 + 96) = off_1805CAFB8;
  *(_QWORD *)(a1 + 104) = off_1805CB010;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_DWORD *)(a1 + 48) = 3;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 64) = 0;
  *(_BYTE *)(a1 + 128) = 2;
  *(_QWORD *)(a1 + 132) = 0LL;
  result = a1;
  *(_BYTE *)(a1 + 140) = 0;
  *(_DWORD *)(a1 + 144) = 0;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  return result;
}
