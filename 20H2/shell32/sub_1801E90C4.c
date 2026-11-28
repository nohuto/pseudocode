/*
 * XREFs of sub_1801E90C4 @ 0x1801E90C4
 * Callers:
 *     sub_1800C54E0 @ 0x1800C54E0 (sub_1800C54E0.c)
 *     sub_180108508 @ 0x180108508 (sub_180108508.c)
 *     sub_1801FD58C @ 0x1801FD58C (sub_1801FD58C.c)
 *     sub_1802008A8 @ 0x1802008A8 (sub_1802008A8.c)
 *     sub_18025DAA4 @ 0x18025DAA4 (sub_18025DAA4.c)
 *     sub_180511050 @ 0x180511050 (sub_180511050.c)
 *     sub_1805165F0 @ 0x1805165F0 (sub_1805165F0.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E921C @ 0x1801E921C (sub_1801E921C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801E90C4(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v6 = 0LL;
  sub_18001DEC0(&v6);
  v4 = sub_1801E921C(a1, &v6);
  if ( v4 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 56LL))(v6, &v7) >= 0 && v7 == 1 )
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v6 + 64LL))(v6, 0LL, a2);
    else
      v4 = -2147467259;
  }
  sub_18001DEC0(&v6);
  return (unsigned int)v4;
}
