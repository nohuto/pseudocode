/*
 * XREFs of sub_180124C34 @ 0x180124C34
 * Callers:
 *     sub_180125474 @ 0x180125474 (sub_180125474.c)
 * Callees:
 *     sub_1800A002C @ 0x1800A002C (sub_1800A002C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180124C34(__int64 *a1, __int64 a2, __int64 *a3)
{
  __int64 v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rax

  v5 = *a1;
  v6 = sub_1800A002C(0x48uLL);
  *(_QWORD *)(v6 + 48) = 0LL;
  *(_QWORD *)(v6 + 56) = 0LL;
  *(_OWORD *)(v6 + 32) = *(_OWORD *)a2;
  *(_OWORD *)(v6 + 48) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  v7 = *a3;
  *a3 = 0LL;
  *(_QWORD *)(v6 + 64) = v7;
  *(_QWORD *)v6 = v5;
  *(_QWORD *)(v6 + 8) = v5;
  *(_QWORD *)(v6 + 16) = v5;
  *(_WORD *)(v6 + 24) = 0;
  return v6;
}
