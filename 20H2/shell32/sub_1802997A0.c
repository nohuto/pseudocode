/*
 * XREFs of sub_1802997A0 @ 0x1802997A0
 * Callers:
 *     sub_180299A14 @ 0x180299A14 (sub_180299A14.c)
 *     sub_180299D38 @ 0x180299D38 (sub_180299D38.c)
 *     sub_18029BA7C @ 0x18029BA7C (sub_18029BA7C.c)
 *     sub_1802EC798 @ 0x1802EC798 (sub_1802EC798.c)
 *     sub_1802EC93C @ 0x1802EC93C (sub_1802EC93C.c)
 *     sub_1802ED1C4 @ 0x1802ED1C4 (sub_1802ED1C4.c)
 *     sub_1802ED3EC @ 0x1802ED3EC (sub_1802ED3EC.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802997A0(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF

  *a5 = 0LL;
  v9 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, void *, __int64 *))(*(_QWORD *)a1 + 32LL))(
         a1,
         a2,
         &unk_18062F110,
         &v9);
  if ( v7 >= 0 )
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)v9 + 32LL))(v9, a3, a4, a5);
  sub_1800E2310(&v9);
  return (unsigned int)v7;
}
