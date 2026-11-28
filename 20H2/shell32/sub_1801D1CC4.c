/*
 * XREFs of sub_1801D1CC4 @ 0x1801D1CC4
 * Callers:
 *     sub_1801D408C @ 0x1801D408C (sub_1801D408C.c)
 * Callees:
 *     sub_1800D6C4C @ 0x1800D6C4C (sub_1800D6C4C.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D2254 @ 0x1801D2254 (sub_1801D2254.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1801D1CC4(__int64 a1, _QWORD *a2)
{
  HRESULT v4; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v7; // [rsp+38h] [rbp-18h] BYREF
  LPVOID v8; // [rsp+40h] [rbp-10h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  v4 = sub_1800D6C4C(&v8);
  if ( v4 >= 0 )
  {
    v7 = 0LL;
    v4 = sub_1801D2254(v8, a1 + 132, &v7);
    if ( v4 >= 0 )
    {
      ppv = 0LL;
      v4 = CoCreateInstance(&stru_1806022E0, 0LL, 0x17u, &stru_180603EB8, &ppv);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 96LL))(ppv, v7);
        if ( v4 >= 0 )
          v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD *))(*(_QWORD *)ppv + 288LL))(ppv, a2);
      }
      sub_1800E2310((__int64 *)&ppv);
    }
    sub_1800E2310(&v7);
  }
  sub_1800E2310((__int64 *)&v8);
  return (unsigned int)v4;
}
