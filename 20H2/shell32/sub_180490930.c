/*
 * XREFs of sub_180490930 @ 0x180490930
 * Callers:
 *     sub_1804925D0 @ 0x1804925D0 (sub_1804925D0.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800C0F5C @ 0x1800C0F5C (sub_1800C0F5C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180490930(__int64 a1, unsigned int a2, PWSTR *a3)
{
  int v4; // ebx
  __int64 v5; // rax
  __int64 *v7; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = -2147467259;
  v5 = sub_1800A7B40(*(int **)(a1 + 88), a2);
  if ( v5 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, const IID *, __int64 **))(*(_QWORD *)v5 + 24LL))(
           v5,
           0LL,
           0LL,
           &stru_1805F69D8,
           &v7);
    if ( v4 >= 0 )
    {
      v4 = sub_1800C0F5C(v7, (__int64)L"s", a3);
      (*(void (__fastcall **)(__int64 *))(*v7 + 16))(v7);
    }
  }
  return (unsigned int)v4;
}
