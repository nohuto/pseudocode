/*
 * XREFs of sub_180480430 @ 0x180480430
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180481328 @ 0x180481328 (sub_180481328.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180480430(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF

  *a5 = 0LL;
  v10 = 0LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, const IID *, __int64 *))(**(_QWORD **)(a1 + 24) + 24LL))(
         *(_QWORD *)(a1 + 24),
         a2,
         a3,
         &stru_1805F4710,
         &v10);
  if ( v8 >= 0 )
    v8 = sub_180481328(a1, v10, a2, a4, a5);
  sub_1800E2310(&v10);
  return (unsigned int)v8;
}
