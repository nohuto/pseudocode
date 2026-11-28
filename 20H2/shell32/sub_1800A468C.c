/*
 * XREFs of sub_1800A468C @ 0x1800A468C
 * Callers:
 *     sub_1800A4270 @ 0x1800A4270 (sub_1800A4270.c)
 * Callees:
 *     sub_1800A4810 @ 0x1800A4810 (sub_1800A4810.c)
 */

__int64 __fastcall sub_1800A468C(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 144) = 1;
  *(_QWORD *)a1 = off_180599CB0;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = off_180599C68;
  *(_QWORD *)(a1 + 24) = off_180599C18;
  *(_QWORD *)(a1 + 32) = off_180599BC0;
  *(_QWORD *)(a1 + 40) = off_180599BA0;
  *(_QWORD *)(a1 + 48) = off_180599B78;
  *(_QWORD *)(a1 + 56) = off_180599B48;
  *(_QWORD *)(a1 + 64) = off_180599B20;
  *(_QWORD *)(a1 + 72) = off_180599988;
  *(_QWORD *)(a1 + 80) = off_180599958;
  *(_QWORD *)(a1 + 88) = off_1805998F8;
  *(_QWORD *)(a1 + 96) = off_1805998C8;
  *(_QWORD *)(a1 + 104) = off_180599898;
  *(_QWORD *)(a1 + 112) = off_180599878;
  *(_QWORD *)(a1 + 120) = off_180599848;
  *(_QWORD *)(a1 + 128) = off_180599828;
  *(_QWORD *)(a1 + 136) = off_1805997F0;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 208) = 0LL;
  sub_1800A4810(a1 + 216);
  *(_WORD *)(a1 + 792) = 1;
  *(_DWORD *)(a1 + 184) = -1;
  *(_DWORD *)(a1 + 188) = -1;
  result = a1;
  *(_BYTE *)(a1 + 794) = 0;
  *(_DWORD *)(a1 + 796) = 0;
  *(_BYTE *)(a1 + 800) = 0;
  *(_BYTE *)(a1 + 996) = 0;
  *(_BYTE *)(a1 + 1028) = 0;
  *(_QWORD *)(a1 + 880) = 0LL;
  *(_QWORD *)(a1 + 1016) = 0LL;
  *(_QWORD *)(a1 + 1040) = 0LL;
  *(_QWORD *)(a1 + 1048) = 0LL;
  *(_DWORD *)(a1 + 1024) = 0;
  *(_DWORD *)(a1 + 912) = 0;
  return result;
}
