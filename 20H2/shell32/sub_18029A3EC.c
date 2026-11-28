/*
 * XREFs of sub_18029A3EC @ 0x18029A3EC
 * Callers:
 *     sub_180299390 @ 0x180299390 (sub_180299390.c)
 *     sub_18029B708 @ 0x18029B708 (sub_18029B708.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18029A3EC(__int64 a1, char a2, unsigned int a3, unsigned int a4, unsigned int a5)
{
  int v9; // ebx
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF

  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 48LL))(a1, a3, a4, a5);
  if ( v9 < 0 && a2 )
  {
    v11 = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)a1 + 32LL))(
           a1,
           0LL,
           &stru_1805F3270,
           &v11);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 152LL))(v11, a5 + 1);
      if ( v9 >= 0 )
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 48LL))(a1, a3, a4, a5);
    }
    sub_1800E2310(&v11);
  }
  return (unsigned int)v9;
}
