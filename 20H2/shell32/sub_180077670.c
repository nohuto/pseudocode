/*
 * XREFs of sub_180077670 @ 0x180077670
 * Callers:
 *     sub_180077590 @ 0x180077590 (sub_180077590.c)
 *     sub_1802FD048 @ 0x1802FD048 (sub_1802FD048.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180077670(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 80) = 1;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)a1 = &off_180590B18;
  *(_QWORD *)(a1 + 8) = off_180590AD8;
  *(_QWORD *)(a1 + 16) = off_180590AB0;
  *(_QWORD *)(a1 + 24) = off_180590A90;
  *(_QWORD *)(a1 + 32) = off_180590A70;
  *(_QWORD *)(a1 + 40) = off_180590A50;
  *(_QWORD *)(a1 + 48) = off_180590A28;
  *(_QWORD *)(a1 + 56) = off_180590A00;
  *(_QWORD *)(a1 + 64) = off_1805909D0;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 144) = a1 + 24;
  result = a1;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_DWORD *)(a1 + 152) = 0;
  *(_QWORD *)(a1 + 160) = a2;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_DWORD *)(a1 + 176) = 0;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_BYTE *)(a1 + 208) = 0;
  return result;
}
