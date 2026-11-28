/*
 * XREFs of sub_1801DFB78 @ 0x1801DFB78
 * Callers:
 *     sub_1801DC378 @ 0x1801DC378 (sub_1801DC378.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BBF10 @ 0x1801BBF10 (sub_1801BBF10.c)
 */

_QWORD *__fastcall sub_1801DFB78(__int64 *a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v3; // rcx
  signed int v5; // eax
  _QWORD *result; // rax
  _QWORD *v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = a2;
  v3 = *a1;
  v7 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD **))(*(_QWORD *)v3 + 48LL))(v3, *a3, &v7);
  if ( v5 < 0 )
    sub_1801BBF10(v5);
  result = a2;
  *a2 = v7;
  return result;
}
