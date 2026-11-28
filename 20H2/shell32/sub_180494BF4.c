/*
 * XREFs of sub_180494BF4 @ 0x180494BF4
 * Callers:
 *     sub_1804917B0 @ 0x1804917B0 (sub_1804917B0.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180494BF4(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 (__fastcall ***v7)(_QWORD, __int64 *, __int64 *); // [rsp+28h] [rbp-20h] BYREF

  *(_QWORD *)(a1 + 16) = a2;
  v3 = 0;
  v4 = *(_QWORD *)(a1 + 48);
  if ( v4 )
  {
    v7 = 0LL;
    if ( (*(int (__fastcall **)(__int64, const IID *, _QWORD))(*(_QWORD *)v4 + 32LL))(v4, &iid, &v7) < 0 )
    {
      v3 = 0;
    }
    else
    {
      v6 = 0LL;
      v3 = (**v7)(v7, &qword_180607228, &v6);
      if ( v3 >= 0 )
        *(_QWORD *)(a1 + 16) = *(_QWORD *)(v6 + 16);
      sub_1800E2310(&v6);
    }
    sub_1800E2310((__int64 *)&v7);
  }
  return (unsigned int)v3;
}
