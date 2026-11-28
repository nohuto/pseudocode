/*
 * XREFs of sub_1800D0118 @ 0x1800D0118
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 * Callees:
 *     sub_1800D018C @ 0x1800D018C (sub_1800D018C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D0118(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 result; // rax
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  result = CTaskAddDoc_Create(a2, a3, &v5);
  if ( (int)result >= 0 )
  {
    sub_1800D018C(a1, v5);
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return result;
}
