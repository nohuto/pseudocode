/*
 * XREFs of sub_1804122D4 @ 0x1804122D4
 * Callers:
 *     sub_180411A10 @ 0x180411A10 (sub_180411A10.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804122D4(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rbx
  int v3; // eax
  __int64 v4; // rcx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 320);
  v2 = 0LL;
  v6 = 0LL;
  if ( v1 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v1 + 64LL))(v1, &v6);
    v4 = v6;
    if ( v3 < 0 )
      return 0LL;
    return v4;
  }
  return v2;
}
