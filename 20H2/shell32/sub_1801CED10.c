/*
 * XREFs of sub_1801CED10 @ 0x1801CED10
 * Callers:
 *     sub_1801D2E64 @ 0x1801D2E64 (sub_1801D2E64.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801CED10(__int64 a1, _QWORD *a2)
{
  HRESULT v4; // ebx
  LPVOID v5; // rax
  LPVOID v7; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0LL;
  *a2 = 0LL;
  v4 = CoCreateInstance(&stru_1806022C0, 0LL, 0x17u, &stru_180603EA8, &v7);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v7 + 104LL))(v7, a1);
    if ( v4 >= 0 )
    {
      v5 = v7;
      v7 = 0LL;
      *a2 = v5;
    }
  }
  sub_1800E2310((__int64 *)&v7);
  return (unsigned int)v4;
}
