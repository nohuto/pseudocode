/*
 * XREFs of sub_1801EB044 @ 0x1801EB044
 * Callers:
 *     sub_1801FB8A0 @ 0x1801FB8A0 (sub_1801FB8A0.c)
 *     sub_1802FF170 @ 0x1802FF170 (sub_1802FF170.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801EB044(__int64 a1)
{
  __int64 result; // rax
  unsigned int v2; // [rsp+20h] [rbp-18h] BYREF

  result = 1LL;
  v2 = 1;
  if ( a1 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)a1 + 24LL))(a1, 0LL, &v2);
    return v2;
  }
  return result;
}
