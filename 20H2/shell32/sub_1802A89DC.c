/*
 * XREFs of sub_1802A89DC @ 0x1802A89DC
 * Callers:
 *     sub_1802A9154 @ 0x1802A9154 (sub_1802A9154.c)
 * Callees:
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802A89DC(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v6)(__int64, __int64, __int64 *); // rbx
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h]
  __int64 v11; // [rsp+40h] [rbp-28h]

  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v6 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a1 + 40LL);
  sub_1800B14A0((__int64)&v9);
  v10 = -1LL;
  v11 = -1LL;
  v7 = v6(a1, 2147909632LL, &v9);
  if ( v7 >= 0 )
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)a2 + 40LL))(a2, v9, a3, 0LL);
  sub_1800B14A0((__int64)&v9);
  return (unsigned int)v7;
}
