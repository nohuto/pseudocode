/*
 * XREFs of sub_180498978 @ 0x180498978
 * Callers:
 *     sub_180498EB0 @ 0x180498EB0 (sub_180498EB0.c)
 * Callees:
 *     SHELL32_759 @ 0x180018290 (SHELL32_759.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_180498978()
{
  __int64 result; // rax
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  ppv = 0LL;
  result = SHELL32_759(&ppv);
  if ( (int)result >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 56LL))(ppv, 0LL);
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return result;
}
