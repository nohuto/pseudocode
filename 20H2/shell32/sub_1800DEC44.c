/*
 * XREFs of sub_1800DEC44 @ 0x1800DEC44
 * Callers:
 *     sub_1800DEB60 @ 0x1800DEB60 (sub_1800DEB60.c)
 *     sub_1803D0DEC @ 0x1803D0DEC (sub_1803D0DEC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DEC44(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 56) = 1;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)a1 = off_18058A578;
  *(_QWORD *)(a1 + 8) = off_18058A548;
  *(_QWORD *)(a1 + 16) = off_18058A528;
  *(_QWORD *)(a1 + 24) = off_18058A4F8;
  *(_QWORD *)(a1 + 40) = off_18058A4D0;
  result = a1;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  return result;
}
