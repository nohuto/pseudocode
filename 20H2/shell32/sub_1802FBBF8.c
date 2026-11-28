/*
 * XREFs of sub_1802FBBF8 @ 0x1802FBBF8
 * Callers:
 *     sub_1802FBE90 @ 0x1802FBE90 (sub_1802FBE90.c)
 *     sub_1802FC5BC @ 0x1802FC5BC (sub_1802FC5BC.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_18001CF5C @ 0x18001CF5C (sub_18001CF5C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802FBBF8(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5)
{
  int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF

  v10 = 0LL;
  v8 = sub_18001CF5C(a1, (__int64)&v10);
  if ( v8 >= 0 )
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64))(*(_QWORD *)v10 + 64LL))(
           v10,
           a3,
           a2,
           a4,
           a5);
  sub_180005630(&v10);
  return (unsigned int)v8;
}
