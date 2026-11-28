/*
 * XREFs of sub_1800CB76C @ 0x1800CB76C
 * Callers:
 *     sub_1800CB52C @ 0x1800CB52C (sub_1800CB52C.c)
 *     sub_18042F830 @ 0x18042F830 (sub_18042F830.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800CB76C(__int64 *a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rax
  int v4; // [rsp+40h] [rbp-28h] BYREF
  int v5; // [rsp+44h] [rbp-24h] BYREF
  __int64 v6; // [rsp+48h] [rbp-20h] BYREF

  v1 = 0;
  if ( a1 )
  {
    v2 = *a1;
    v4 = 0;
    (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD, __int64 *, int *, int *))(v2 + 32))(a1, 0LL, 0LL, &v6, &v4, &v5);
    LOBYTE(v1) = v4 == 0;
  }
  return v1;
}
