/*
 * XREFs of sub_1801E9710 @ 0x1801E9710
 * Callers:
 *     sub_1801F1670 @ 0x1801F1670 (sub_1801F1670.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E6504 @ 0x1801E6504 (sub_1801E6504.c)
 *     sub_1801F9920 @ 0x1801F9920 (sub_1801F9920.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801E9710(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  int v3; // r14d
  __int64 v6; // rcx
  int v7; // ebx
  int v8; // ecx
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF

  v3 = (int)a3;
  *a2 = 0LL;
  *a3 = 0;
  v10 = 0LL;
  v6 = *(_QWORD *)(a1 + 1192);
  if ( v6 )
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, const IID *, __int64 *))(*(_QWORD *)v6 + 240LL))(
           v6,
           1LL,
           1LL,
           &stru_1805F5510,
           &v10);
  else
    v7 = -2147467259;
  if ( v7 < 0 )
  {
    if ( v7 == -2147023728 )
      v7 = 0;
  }
  else
  {
    sub_1801E6504((void **)(a1 + 1304));
    v7 = sub_1801F9920(v8, v10, (int)a1 + 1304, v3, (__int64)a2);
  }
  sub_180005630(&v10);
  return (unsigned int)v7;
}
