/*
 * XREFs of sub_180326118 @ 0x180326118
 * Callers:
 *     sub_180325F00 @ 0x180325F00 (sub_180325F00.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_180012124 @ 0x180012124 (sub_180012124.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180325DDC @ 0x180325DDC (sub_180325DDC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180326118(const WCHAR *a1, __int64 a2, IBindCtx *a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  __int64 v9; // rdx
  int v10; // ebx
  LPBC v12; // [rsp+30h] [rbp-58h] BYREF
  void *v13; // [rsp+38h] [rbp-50h] BYREF

  *a6 = 0LL;
  v13 = 0LL;
  v10 = sub_180012124(a1, 0, &stru_1805F46A0, &v13);
  if ( v10 >= 0 )
  {
    v12 = 0LL;
    v10 = sub_180325DDC(a3, v9, a2, &v12);
    if ( v10 >= 0 )
      v10 = (*(__int64 (__fastcall **)(void *, LPBC, __int64, __int64, _QWORD *))(*(_QWORD *)v13 + 24LL))(
              v13,
              v12,
              a4,
              a5,
              a6);
    sub_1800E2310((__int64 *)&v12);
  }
  sub_180005630((__int64 *)&v13);
  return (unsigned int)v10;
}
