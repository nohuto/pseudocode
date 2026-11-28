/*
 * XREFs of sub_18041D438 @ 0x18041D438
 * Callers:
 *     sub_18041CFE4 @ 0x18041CFE4 (sub_18041CFE4.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18041D438(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  int (__fastcall *v4)(__int64, __int64 *); // rbx
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF
  int v6; // [rsp+38h] [rbp-20h] BYREF

  v3 = *(_QWORD *)(a1 + 568);
  if ( v3 )
  {
    v5 = 0LL;
    v4 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 32LL);
    sub_18001DEC0(&v5);
    if ( v4(v3, &v5) >= 0
      && (*(int (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)a2 + 56LL))(a2, v5, 0x10000000LL, &v6) >= 0
      && !v6 )
    {
      WinSqmIncrementDWORD(0LL, 8284LL, 1LL);
    }
    sub_18001DEC0(&v5);
  }
}
