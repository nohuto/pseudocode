/*
 * XREFs of sub_180337254 @ 0x180337254
 * Callers:
 *     sub_180337368 @ 0x180337368 (sub_180337368.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 */

__int64 (**__fastcall sub_180337254(__int64 a1))(void)
{
  __int64 (**result)(void); // rax

  *(_QWORD *)a1 = off_1805BCF50;
  *(_QWORD *)(a1 + 8) = off_1805BCF70;
  *(_QWORD *)(a1 + 16) = off_1805BCF98;
  *(_QWORD *)(a1 + 24) = off_1805BCFE8;
  CoTaskMemFree(*(LPVOID *)(a1 + 56));
  sub_1800DE7B0((__int64 *)(a1 + 64));
  sub_1800444F8((__int64 *)(a1 + 48));
  result = off_1805A9140;
  *(_QWORD *)(a1 + 24) = off_1805A9140;
  return result;
}
