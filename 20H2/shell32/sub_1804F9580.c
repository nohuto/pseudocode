/*
 * XREFs of sub_1804F9580 @ 0x1804F9580
 * Callers:
 *     sub_1804F9A74 @ 0x1804F9A74 (sub_1804F9A74.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804F7B60 @ 0x1804F7B60 (sub_1804F7B60.c)
 *     sub_1804F9000 @ 0x1804F9000 (sub_1804F9000.c)
 */

__int64 __fastcall sub_1804F9580(_DWORD *a1, unsigned int a2)
{
  __int64 result; // rax
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  result = sub_1804F9000((__int64)a1, 0LL, (void **)&v5);
  if ( (int)result >= 0 )
  {
    sub_1804F7B60(a1, v5, a2, 1);
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return result;
}
