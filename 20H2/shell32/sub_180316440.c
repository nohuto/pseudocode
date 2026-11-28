/*
 * XREFs of sub_180316440 @ 0x180316440
 * Callers:
 *     sub_180316ABC @ 0x180316ABC (sub_180316ABC.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180233960 @ 0x180233960 (sub_180233960.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180316440(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 (__fastcall *v7)(__int64, __int64, _QWORD); // rbx
  int v8; // ebx
  __int64 (__fastcall ***v10)(_QWORD, void *, __int64 *); // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+28h] [rbp-18h] BYREF
  __int64 v12; // [rsp+30h] [rbp-10h] BYREF

  v10 = 0LL;
  v7 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a4 + 88LL);
  sub_18001D3AC((__int64 *)&v10);
  v8 = v7(a4, a2, &v10);
  if ( v8 >= 0 )
  {
    v11 = 0LL;
    v8 = sub_180233960(&v10, &v11);
    if ( v8 >= 0 )
    {
      v12 = 0LL;
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a3 + 176LL))(a3, v11, &v12);
      sub_1800E2310(&v12);
    }
    sub_18001D3AC(&v11);
  }
  sub_18001D3AC((__int64 *)&v10);
  return (unsigned int)v8;
}
