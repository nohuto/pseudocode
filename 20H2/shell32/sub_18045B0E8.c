/*
 * XREFs of sub_18045B0E8 @ 0x18045B0E8
 * Callers:
 *     sub_1804615E4 @ 0x1804615E4 (sub_1804615E4.c)
 * Callees:
 *     sub_18045B260 @ 0x18045B260 (sub_18045B260.c)
 */

__int64 __fastcall sub_18045B0E8(__int64 a1)
{
  __int64 result; // rax

  sub_18045B260();
  *(_QWORD *)a1 = off_1805C88B0;
  *(_QWORD *)(a1 + 8) = off_1805B5F68;
  *(_QWORD *)(a1 + 16) = off_1805B5EA0;
  *(_QWORD *)(a1 + 24) = off_1805B5EC0;
  *(_QWORD *)(a1 + 32) = off_1805B5E80;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_DWORD *)(a1 + 152) = 100;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_OWORD *)(a1 + 184) = xmmword_1805FCE58;
  *(_OWORD *)(a1 + 200) = 0LL;
  *(_DWORD *)(a1 + 216) = 0;
  result = a1;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_DWORD *)(a1 + 232) = 0;
  return result;
}
