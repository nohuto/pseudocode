/*
 * XREFs of sub_18044DE90 @ 0x18044DE90
 * Callers:
 *     SHELL32_CreateSharePointView_0 @ 0x1804515C0 (SHELL32_CreateSharePointView_0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18044DE90(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 88) = 1;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)a1 = off_1805C7F88;
  *(_QWORD *)(a1 + 8) = off_1805C8008;
  *(_QWORD *)(a1 + 16) = off_1805C7ED8;
  *(_QWORD *)(a1 + 24) = off_1805C7F68;
  *(_QWORD *)(a1 + 32) = off_1805C8080;
  *(_QWORD *)(a1 + 40) = off_1805C80A0;
  *(_QWORD *)(a1 + 48) = off_1805C8040;
  *(_QWORD *)(a1 + 56) = off_1805C8060;
  *(_QWORD *)(a1 + 64) = off_1805C80D0;
  *(_QWORD *)(a1 + 72) = off_1805C80F0;
  result = a1;
  *(_DWORD *)(a1 + 1884) = 0;
  *(_QWORD *)(a1 + 1904) = 0LL;
  *(_QWORD *)(a1 + 1872) = 0LL;
  *(_QWORD *)(a1 + 1888) = 0LL;
  *(_QWORD *)(a1 + 1896) = 0LL;
  return result;
}
