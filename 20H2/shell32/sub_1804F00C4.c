/*
 * XREFs of sub_1804F00C4 @ 0x1804F00C4
 * Callers:
 *     sub_1804EFB90 @ 0x1804EFB90 (sub_1804EFB90.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802679E4 @ 0x1802679E4 (sub_1802679E4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804F00C4(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rdi
  __int64 v4; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  v2 = a1 + 32;
  if ( !*(_QWORD *)(a1 + 32) )
  {
    v4 = 0LL;
    v1 = sub_1802679E4(*(_QWORD *)(a1 + 16), 0, (__int64)&stru_180628810, &v4);
    if ( v1 >= 0 )
      v1 = (*(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64))(*(_QWORD *)v4 + 56LL))(
             v4,
             3LL,
             &stru_1805F5510,
             v2);
    sub_1800E2310(&v4);
  }
  return (unsigned int)v1;
}
