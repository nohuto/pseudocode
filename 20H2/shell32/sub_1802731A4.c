/*
 * XREFs of sub_1802731A4 @ 0x1802731A4
 * Callers:
 *     sub_18026F940 @ 0x18026F940 (sub_18026F940.c)
 *     sub_1802736DC @ 0x1802736DC (sub_1802736DC.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     SHELL32_916 @ 0x1800208A0 (SHELL32_916.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

char __fastcall sub_1802731A4(__int64 a1)
{
  __int64 *v1; // rdi
  __int64 v3; // rcx
  char v4; // bl
  int v5; // edx
  char v6; // al
  char v8[8]; // [rsp+20h] [rbp-48h] BYREF
  _OWORD v9[3]; // [rsp+28h] [rbp-40h] BYREF

  v1 = (__int64 *)(a1 + 104);
  v3 = *(_QWORD *)(a1 + 104);
  v4 = 1;
  v9[0] = xmmword_18062D118;
  v9[1] = xmmword_18062D128;
  v9[2] = xmmword_18062D138;
  if ( v3 || (sub_18001D3AC(v1), SHELL32_916(v1), (v3 = *(_QWORD *)(a1 + 104)) != 0) )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _OWORD *, char *))(*(_QWORD *)v3 + 56LL))(v3, v9, v8);
    if ( v5 == -2147319765 )
    {
      v6 = 1;
      v5 = 0;
    }
    else
    {
      v6 = v8[0];
    }
    v4 = 1;
    if ( v5 >= 0 )
      return v6;
  }
  return v4;
}
