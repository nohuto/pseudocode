/*
 * XREFs of sub_180433F38 @ 0x180433F38
 * Callers:
 *     sub_1804337EC @ 0x1804337EC (sub_1804337EC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180433F38(int (__fastcall ***a1)(_QWORD, __int64, __int64 *), __int64 a2)
{
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  if ( (**a1)(a1, a2, &v3) < 0 )
    return 0LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return 1LL;
}
