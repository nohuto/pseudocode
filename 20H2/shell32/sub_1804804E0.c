/*
 * XREFs of sub_1804804E0 @ 0x1804804E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180481328 @ 0x180481328 (sub_180481328.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804804E0(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5, _QWORD *a6)
{
  int v8; // ebx
  __int64 v10; // [rsp+40h] [rbp-38h] BYREF

  *a6 = 0LL;
  v10 = 0LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD, const IID *, __int64 *))(**(_QWORD **)(a1 + 24)
                                                                                           + 32LL))(
         *(_QWORD *)(a1 + 24),
         a2,
         a3,
         a4,
         &stru_1805F4710,
         &v10);
  if ( v8 >= 0 )
    v8 = sub_180481328(a1, v10, a4, a5, a6);
  sub_1800E2310(&v10);
  return (unsigned int)v8;
}
