/*
 * XREFs of sub_1803F6108 @ 0x1803F6108
 * Callers:
 *     sub_1803F5C50 @ 0x1803F5C50 (sub_1803F5C50.c)
 *     sub_1803F66E0 @ 0x1803F66E0 (sub_1803F66E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803F6108(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 120);
  result = 0LL;
  v3 = 0;
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v1 + 56LL))(v1, &v3);
    return v3;
  }
  return result;
}
