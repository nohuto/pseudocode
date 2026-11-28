/*
 * XREFs of sub_18000AAF0 @ 0x18000AAF0
 * Callers:
 *     sub_18000AB70 @ 0x18000AB70 (sub_18000AB70.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_18001DC90 @ 0x18001DC90 (sub_18001DC90.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18000AAF0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF

  v8 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)a3 + 192LL))(
         a3,
         a4,
         &stru_1805F6C38,
         &v8);
  if ( v6 >= 0 )
    v6 = sub_18001DC90(a1, a2, v8);
  sub_180005630(&v8);
  return (unsigned int)v6;
}
