/*
 * XREFs of sub_1802F7678 @ 0x1802F7678
 * Callers:
 *     sub_1802F7BFC @ 0x1802F7BFC (sub_1802F7BFC.c)
 * Callees:
 *     sub_1800D9A28 @ 0x1800D9A28 (sub_1800D9A28.c)
 */

__int64 __fastcall sub_1802F7678(__int64 a1, __int64 a2, char *a3, __int128 *a4)
{
  __int128 v7; // xmm0

  sub_1800D9A28(a1, a3, 0);
  *(_QWORD *)a1 = off_1805B9930;
  *(_QWORD *)(a1 + 8) = off_1805B7078;
  *(_QWORD *)(a1 + 16) = off_1805B7028;
  *(_QWORD *)(a1 + 24) = off_1805B70C8;
  *(_QWORD *)(a1 + 32) = off_1805B9760;
  v7 = *a4;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = a2;
  *(_OWORD *)(a1 + 80) = v7;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 88));
  return a1;
}
