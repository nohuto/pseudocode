/*
 * XREFs of sub_1800D09EC @ 0x1800D09EC
 * Callers:
 *     sub_1800D088C @ 0x1800D088C (sub_1800D088C.c)
 *     sub_18041BC10 @ 0x18041BC10 (sub_18041BC10.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800D09EC(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, __int64 *); // rbx
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v7 = 0LL;
  v3 = *(_QWORD *)(a1 + 416);
  v4 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 104LL);
  sub_18001DEC0(&v7);
  v5 = v4(v3, &v7);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v7 + 64LL))(v7, 0LL, a2);
  sub_18001DEC0(&v7);
  return (unsigned int)v5;
}
