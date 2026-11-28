/*
 * XREFs of sub_18006E9B8 @ 0x18006E9B8
 * Callers:
 *     sub_18006E870 @ 0x18006E870 (sub_18006E870.c)
 * Callees:
 *     sub_18006EA7C @ 0x18006EA7C (sub_18006EA7C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18006E9B8(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  sub_18006EA7C();
  v2 = qword_1806D67F0;
  *(_QWORD *)a1 = off_18058F618;
  *(_QWORD *)(a1 + 8) = off_18058F5D0;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = off_18058F5A0;
  *(_QWORD *)(a1 + 8) = off_18058F558;
  result = a1;
  *(_OWORD *)(a1 + 624) = xmmword_1805F6028;
  return result;
}
