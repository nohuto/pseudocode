/*
 * XREFs of sub_1803B0FB4 @ 0x1803B0FB4
 * Callers:
 *     sub_18025CFA0 @ 0x18025CFA0 (sub_18025CFA0.c)
 *     sub_1803B0104 @ 0x1803B0104 (sub_1803B0104.c)
 * Callees:
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A6DA0 @ 0x1800A6DA0 (sub_1800A6DA0.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803B0FB4(__int64 a1, int **a2)
{
  unsigned int v4; // edi
  int *v5; // rax
  int v6; // eax
  int *v7; // rcx
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF

  v4 = -2147024809;
  if ( !*a2 )
  {
    v4 = -2147024882;
    v5 = (int *)sub_1800A86B0(16);
    *a2 = v5;
    if ( v5 )
    {
      v4 = 0;
      v9 = 0LL;
      while ( 1 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a1 + 24LL))(a1, 1LL, &v9);
        v7 = *a2;
        if ( v6 )
          break;
        if ( (unsigned int)sub_18009ED20((__int64)v7, 0x7FFFFFFF, v9) != -1 )
          v9 = 0LL;
      }
      if ( v7 )
        sub_1800A6DA0(v7, (__int64)sub_1803AFFD0, 0LL);
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return v4;
}
