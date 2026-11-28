/*
 * XREFs of sub_18042D7D0 @ 0x18042D7D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180067158 @ 0x180067158 (sub_180067158.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180431284 @ 0x180431284 (sub_180431284.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18042D7D0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF
  int v8; // [rsp+30h] [rbp-18h]

  v4 = a1 - 24;
  if ( (int)sub_180431284(a1 - 24, a2, &v7) >= 0 )
  {
    v6 = 0LL;
    if ( (int)sub_180067158(v4, &v6) >= 0 )
      (*(void (__fastcall **)(__int64, __int64 *, __int64))(*(_QWORD *)v6 + 152LL))(v6, &v7, a3);
    sub_1800DE7B0(&v7);
    v8 = -1;
    sub_1800E2310(&v6);
  }
  return 0LL;
}
