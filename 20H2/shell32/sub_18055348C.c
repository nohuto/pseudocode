/*
 * XREFs of sub_18055348C @ 0x18055348C
 * Callers:
 *     sub_180553360 @ 0x180553360 (sub_180553360.c)
 * Callees:
 *     sub_1800AB790 @ 0x1800AB790 (sub_1800AB790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18055348C(__int64 a1)
{
  __int64 result; // rax
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  result = sub_1800AB790(*(void **)(a1 + 40), (IID *)&stru_18060C210, &ppv);
  if ( (int)result >= 0 )
  {
    (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 72LL))(ppv, 1LL);
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return result;
}
