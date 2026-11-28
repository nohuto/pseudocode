/*
 * XREFs of sub_18026EDD4 @ 0x18026EDD4
 * Callers:
 *     sub_180274130 @ 0x180274130 (sub_180274130.c)
 * Callees:
 *     sub_18026EA8C @ 0x18026EA8C (sub_18026EA8C.c)
 */

__int64 __fastcall sub_18026EDD4(__int64 a1)
{
  __int64 result; // rax

  sub_18026EA8C(a1);
  *(_QWORD *)a1 = &off_1805B5AB0;
  *(_QWORD *)(a1 + 8) = off_1805B5B58;
  *(_QWORD *)(a1 + 16) = off_1805B5A58;
  *(_QWORD *)(a1 + 24) = off_1805B5A78;
  *(_QWORD *)(a1 + 32) = off_1805B59C8;
  *(_QWORD *)(a1 + 40) = off_1805B59F8;
  *(_QWORD *)(a1 + 48) = off_1805B5978;
  *(_QWORD *)(a1 + 80) = off_1805B59A0;
  result = a1;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_DWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  return result;
}
