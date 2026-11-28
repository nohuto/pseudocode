/*
 * XREFs of sub_18011F76C @ 0x18011F76C
 * Callers:
 *     sub_18011FA7C @ 0x18011FA7C (sub_18011FA7C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011F520 @ 0x18011F520 (sub_18011F520.c)
 *     sub_18011FA44 @ 0x18011FA44 (sub_18011FA44.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BBBF8 @ 0x1801BBBF8 (sub_1801BBBF8.c)
 *     sub_1801DC9E0 @ 0x1801DC9E0 (sub_1801DC9E0.c)
 *     sub_1801E1694 @ 0x1801E1694 (sub_1801E1694.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall sub_18011F76C(_QWORD *a1, __int64 **a2)
{
  unsigned int v4; // eax
  __int64 *v5; // rdi
  __int64 (__fastcall *v6)(__int64 *, __int64); // rbx
  __int64 v7; // rax
  unsigned int v8; // eax
  _QWORD v10[2]; // [rsp+28h] [rbp-30h] BYREF
  int v11; // [rsp+38h] [rbp-20h] BYREF

  v10[1] = a1;
  sub_1801DC9E0(a2, v10);
  v4 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)v10[0] + 56LL))(v10[0], &v11);
  sub_1801BBBF8(v4);
  sub_18011FA44(v10);
  if ( !v11 )
    sub_18011F520(a2);
  *a1 = 0LL;
  v5 = *a2;
  v6 = *(__int64 (__fastcall **)(__int64 *, __int64))(*v5 + 64);
  v7 = sub_1801E1694(a1);
  v8 = v6(v5, v7);
  sub_1801BBBF8(v8);
  return a1;
}
