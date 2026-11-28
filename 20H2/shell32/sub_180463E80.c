/*
 * XREFs of sub_180463E80 @ 0x180463E80
 * Callers:
 *     sub_180316260 @ 0x180316260 (sub_180316260.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180463E80(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), __int64 a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+38h] [rbp-18h] BYREF
  __int64 v6; // [rsp+40h] [rbp-10h] BYREF

  v6 = 0LL;
  v3 = (**a1)(a1, &stru_180605A90, &v6);
  if ( v3 >= 0 )
  {
    v5 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v6 + 32LL))(
           v6,
           0x4000000040LL,
           8LL,
           &v5) >= 0
      || (v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v6 + 32LL))(
                 v6,
                 0x4000000040LL,
                 4LL,
                 &v5),
          v3 >= 0) )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 56LL))(v5, a2);
    }
    sub_1800E2310(&v5);
  }
  sub_1800E2310(&v6);
  return (unsigned int)v3;
}
