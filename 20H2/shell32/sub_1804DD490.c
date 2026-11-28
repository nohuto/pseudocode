/*
 * XREFs of sub_1804DD490 @ 0x1804DD490
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804DA780 @ 0x1804DA780 (sub_1804DA780.c)
 *     sub_1804DA9C0 @ 0x1804DA9C0 (sub_1804DA9C0.c)
 *     sub_1804DAC50 @ 0x1804DAC50 (sub_1804DAC50.c)
 *     sub_1804DD690 @ 0x1804DD690 (sub_1804DD690.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall sub_1804DD490(__int64 a1)
{
  const WCHAR *v1; // rbx
  _QWORD *v2; // rdi
  int v3; // eax
  __int64 v4; // rcx
  int v5; // [rsp+20h] [rbp-50h] BYREF
  __int64 v6; // [rsp+28h] [rbp-48h] BYREF
  const WCHAR *v7; // [rsp+30h] [rbp-40h] BYREF
  __int64 v8; // [rsp+38h] [rbp-38h]
  __int64 v9; // [rsp+40h] [rbp-30h]
  char *v10; // [rsp+48h] [rbp-28h] BYREF
  __int64 v11; // [rsp+50h] [rbp-20h]
  __int64 v12; // [rsp+58h] [rbp-18h]

  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v1 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v2 = (_QWORD *)(a1 + 32);
  sub_1800B14A0((__int64)&v10);
  v11 = -1LL;
  v12 = -1LL;
  v3 = sub_1804DA780((__int64)v2, 0LL, &v10);
  if ( v3 >= 0 )
  {
    sub_1800B14A0((__int64)&v7);
    v8 = -1LL;
    v9 = -1LL;
    v3 = sub_1804DAC50(v2, (__int64)v10, (char **)&v7);
    v1 = v7;
  }
  v4 = 0LL;
  v6 = 0LL;
  if ( v3 >= 0 )
  {
    sub_18001DEC0(&v6);
    v3 = sub_1804DA9C0((__int64)v2, (__int64)&v6);
    v4 = v6;
  }
  v5 = 0;
  if ( v3 >= 0 && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 56LL))(v4, &v5) >= 0 && !v5 )
    sub_1804DD690(v1);
  sub_18001DEC0(&v6);
  sub_1800B14A0((__int64)&v7);
  sub_1800B14A0((__int64)&v10);
}
