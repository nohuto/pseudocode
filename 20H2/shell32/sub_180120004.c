/*
 * XREFs of sub_180120004 @ 0x180120004
 * Callers:
 *     sub_18011ECE8 @ 0x18011ECE8 (sub_18011ECE8.c)
 *     sub_18011EF84 @ 0x18011EF84 (sub_18011EF84.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BBBF8 @ 0x1801BBBF8 (sub_1801BBBF8.c)
 */

_QWORD *__fastcall sub_180120004(__int64 *a1, _QWORD *a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v4; // rcx
  unsigned int v6; // eax
  _QWORD *result; // rax
  _QWORD *v8; // [rsp+30h] [rbp-18h] BYREF

  v8 = a2;
  v4 = *a1;
  v8 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD **))(*(_QWORD *)v4 + 56LL))(v4, *a3, *a4, &v8);
  sub_1801BBBF8(v6);
  result = a2;
  *a2 = v8;
  return result;
}
