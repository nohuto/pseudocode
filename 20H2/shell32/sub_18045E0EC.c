/*
 * XREFs of sub_18045E0EC @ 0x18045E0EC
 * Callers:
 *     sub_18006E648 @ 0x18006E648 (sub_18006E648.c)
 *     sub_1804ACB14 @ 0x1804ACB14 (sub_1804ACB14.c)
 *     sub_180574BB4 @ 0x180574BB4 (sub_180574BB4.c)
 *     sub_18057521C @ 0x18057521C (sub_18057521C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18045AE1C @ 0x18045AE1C (sub_18045AE1C.c)
 *     sub_18045D188 @ 0x18045D188 (sub_18045D188.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18045E0EC(_QWORD *a1, __int64 a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  v7 = 0LL;
  v6 = 0LL;
  sub_18045D188(&v7);
  v4 = sub_18045AE1C(&v7, (__int128 *)&stru_180602260, &v6);
  if ( v4 >= 0 )
  {
    if ( *a1 )
      v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*a1 + 72LL))(*a1, a2, v7);
    else
      v4 = -2147024882;
  }
  sub_18045D188(&v7);
  return (unsigned int)v4;
}
