/*
 * XREFs of sub_180342AA0 @ 0x180342AA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180342AA0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v3; // [rsp+30h] [rbp-18h] BYREF

  result = (*(__int64 (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)a2 + 24LL))(a2, a1 + 20, 4LL, &v3);
  if ( (int)result >= 0 && v3 != 4 )
    return 2147549183LL;
  return result;
}
