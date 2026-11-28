/*
 * XREFs of sub_1802D1FBC @ 0x1802D1FBC
 * Callers:
 *     sub_1802E9A40 @ 0x1802E9A40 (sub_1802E9A40.c)
 * Callees:
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 */

__int64 __fastcall sub_1802D1FBC(__int64 a1)
{
  *(_DWORD *)(a1 + 12) = 0;
  *(_QWORD *)a1 = &off_1805B7D40;
  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)(a1 + 16) = off_1805B7D08;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 24) = 1;
  *(_QWORD *)(a1 + 32) = sub_1800A86B0(3);
  return a1;
}
