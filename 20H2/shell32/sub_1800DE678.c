/*
 * XREFs of sub_1800DE678 @ 0x1800DE678
 * Callers:
 *     sub_1800DE590 @ 0x1800DE590 (sub_1800DE590.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DE678(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 56) = 1;
  *(_QWORD *)a1 = off_18058A250;
  *(_QWORD *)(a1 + 8) = off_18058A220;
  *(_QWORD *)(a1 + 16) = off_18058A1F8;
  *(_QWORD *)(a1 + 24) = off_18058A1D8;
  *(_QWORD *)(a1 + 32) = off_18058A1B0;
  *(_QWORD *)(a1 + 40) = off_18058A180;
  *(_QWORD *)(a1 + 48) = off_18058A160;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 624) = 0LL;
  *(_QWORD *)(a1 + 648) = 0LL;
  result = a1;
  *(_DWORD *)(a1 + 636) = 3;
  return result;
}
