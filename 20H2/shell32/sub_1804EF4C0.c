/*
 * XREFs of sub_1804EF4C0 @ 0x1804EF4C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802679E4 @ 0x1802679E4 (sub_1802679E4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804EF4C0(__int64 a1)
{
  int v2; // ebx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  v2 = sub_1802679E4(*(_QWORD *)(a1 + 16), 2u, (__int64)&stru_180628810, &v4);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v4 + 80LL))(
           v4,
           3 - (unsigned int)(*(_BYTE *)(a1 + 24) != 0),
           *(_QWORD *)(a1 + 32));
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 136LL))(v4);
  }
  sub_1800E2310(&v4);
  return (unsigned int)v2;
}
