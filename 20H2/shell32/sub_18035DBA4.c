/*
 * XREFs of sub_18035DBA4 @ 0x18035DBA4
 * Callers:
 *     sub_18035F3B0 @ 0x18035F3B0 (sub_18035F3B0.c)
 * Callees:
 *     sub_1800EFEA4 @ 0x1800EFEA4 (sub_1800EFEA4.c)
 */

__int64 __fastcall sub_18035DBA4(__int64 a1, __int64 a2, __int64 a3, __int128 *a4)
{
  __int128 v7; // xmm0
  __int64 result; // rax

  sub_1800EFEA4((_QWORD *)a1, a2);
  v7 = *a4;
  *(_QWORD *)a1 = off_1805BE5D0;
  *(_QWORD *)(a1 + 16) = off_1805BE5B0;
  *(_QWORD *)(a1 + 24) = off_1805BE580;
  result = a1;
  *(_QWORD *)(a1 + 40) = a3;
  *(_DWORD *)(a1 + 32) = 1;
  *(_OWORD *)(a1 + 48) = v7;
  return result;
}
