/*
 * XREFs of sub_18004556C @ 0x18004556C
 * Callers:
 *     sub_18004550C @ 0x18004550C (sub_18004550C.c)
 * Callees:
 *     sub_180045640 @ 0x180045640 (sub_180045640.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18004556C(__int64 a1, __int64 *a2)
{
  _QWORD *v3; // rsi
  __int64 v5; // rcx
  __int64 v6; // rax

  *(_QWORD *)a1 = &off_18058B750;
  v3 = (_QWORD *)(a1 + 56);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  sub_180045640(a1 + 56);
  v5 = qword_1806D67F0;
  *(_QWORD *)a1 = off_18058B720;
  *(_QWORD *)(a1 + 40) = off_18058B700;
  *(_QWORD *)(a1 + 48) = off_18058B6D8;
  *v3 = off_18058B618;
  *(_DWORD *)(a1 + 92) = 1;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  *(_QWORD *)a1 = off_18058B6A8;
  *(_QWORD *)(a1 + 40) = off_18058B688;
  *(_QWORD *)(a1 + 48) = off_18058B660;
  *v3 = off_18058B618;
  v6 = *a2;
  *a2 = 0LL;
  *(_QWORD *)(a1 + 96) = v6;
  return a1;
}
