/*
 * XREFs of sub_1802EDA18 @ 0x1802EDA18
 * Callers:
 *     sub_1802EB510 @ 0x1802EB510 (sub_1802EB510.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802EDA18(
        __int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *),
        int a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-28h]
  __int64 v9; // [rsp+38h] [rbp-20h] BYREF

  *a5 = 0LL;
  v9 = 0LL;
  v6 = (**a1)(a1, &stru_180605A90, &v9);
  if ( v6 >= 0 )
  {
    LODWORD(v8) = a2;
    HIDWORD(v8) = a2;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD *))(*(_QWORD *)v9 + 32LL))(v9, v8, 2LL, a5);
  }
  sub_1800E2310(&v9);
  return (unsigned int)v6;
}
