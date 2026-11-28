/*
 * XREFs of sub_1801EAB18 @ 0x1801EAB18
 * Callers:
 *     sub_1801E38A4 @ 0x1801E38A4 (sub_1801E38A4.c)
 *     sub_1801EB154 @ 0x1801EB154 (sub_1801EB154.c)
 *     sub_18039FE40 @ 0x18039FE40 (sub_18039FE40.c)
 * Callees:
 *     sub_180094650 @ 0x180094650 (sub_180094650.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_1801EAB18(__int64 a1, __int64 a2, ...)
{
  __int64 result; // rax
  _WORD v4[264]; // [rsp+20h] [rbp-228h] BYREF
  va_list va; // [rsp+260h] [rbp+18h] BYREF

  va_start(va, a2);
  result = sub_180094650(v4, 260LL, a2, (__int64)va);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64, _WORD *))(*(_QWORD *)a1 + 24LL))(a1, v4);
  return result;
}
