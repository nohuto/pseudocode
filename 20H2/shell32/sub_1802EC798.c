/*
 * XREFs of sub_1802EC798 @ 0x1802EC798
 * Callers:
 *     sub_1802ECCAC @ 0x1802ECCAC (sub_1802ECCAC.c)
 *     sub_1802ED3EC @ 0x1802ED3EC (sub_1802ED3EC.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802997A0 @ 0x1802997A0 (sub_1802997A0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802EC798(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v4; // ebx
  int v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF
  _BYTE v8[8]; // [rsp+40h] [rbp-18h] BYREF

  *a3 = 0;
  v7 = 0LL;
  v4 = sub_1802997A0(*(_QWORD *)(a1 + 88), a2, 1u, (__int64)&stru_1805F3BD0, &v7);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, int *, _BYTE *))(*(_QWORD *)v7 + 128LL))(v7, &v6, v8);
    if ( v4 >= 0 )
      *a3 = v6;
  }
  sub_180005630(&v7);
  return (unsigned int)v4;
}
