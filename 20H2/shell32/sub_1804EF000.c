/*
 * XREFs of sub_1804EF000 @ 0x1804EF000
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802679E4 @ 0x1802679E4 (sub_1802679E4.c)
 *     sub_180340D68 @ 0x180340D68 (sub_180340D68.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804EF000(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v6; // edi
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+38h] [rbp-20h] BYREF

  *a4 = 0;
  v9 = 0LL;
  v6 = sub_1802679E4(*(_QWORD *)(a1 + 16), 0, (__int64)&stru_180628810, &v9);
  if ( v6 >= 0 )
  {
    v8 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v9 + 72LL))(
           v9,
           3 - (unsigned int)(*(_BYTE *)(a1 + 24) != 0),
           &stru_1805F46A0,
           &v8);
    if ( v6 >= 0 && sub_180340D68(*(_QWORD *)(a1 + 32), v8) )
      *a4 |= 8u;
    sub_180005630(&v8);
  }
  sub_1800E2310(&v9);
  return (unsigned int)v6;
}
