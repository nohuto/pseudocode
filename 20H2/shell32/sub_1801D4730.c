/*
 * XREFs of sub_1801D4730 @ 0x1801D4730
 * Callers:
 *     sub_1801CFCB8 @ 0x1801CFCB8 (sub_1801CFCB8.c)
 *     sub_1801D7D60 @ 0x1801D7D60 (sub_1801D7D60.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801D4730(__int64 *a1, __int64 a2, _DWORD *a3)
{
  __int64 v4; // rax
  __int64 result; // rax
  __int16 v6; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0;
  v4 = *a1;
  v6 = 0;
  result = (*(__int64 (__fastcall **)(__int64 *, __int64, __int16 *))(v4 + 64))(a1, a2, &v6);
  if ( (int)result >= 0 && v6 == -1 )
    *a3 = 1;
  return result;
}
