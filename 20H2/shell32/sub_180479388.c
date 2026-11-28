/*
 * XREFs of sub_180479388 @ 0x180479388
 * Callers:
 *     sub_1800B3890 @ 0x1800B3890 (sub_1800B3890.c)
 *     sub_180475008 @ 0x180475008 (sub_180475008.c)
 *     sub_180476350 @ 0x180476350 (sub_180476350.c)
 *     sub_180476AE0 @ 0x180476AE0 (sub_180476AE0.c)
 *     sub_180477960 @ 0x180477960 (sub_180477960.c)
 * Callees:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180479388(_DWORD *a1, __int64 a2, unsigned int a3)
{
  __int16 dwItem1; // [rsp+20h] [rbp-38h] BYREF
  int dwItem1_2; // [rsp+22h] [rbp-36h]
  __int16 dwItem1_6; // [rsp+26h] [rbp-32h]
  int v10; // [rsp+28h] [rbp-30h]

  if ( !a1[18] )
  {
    dwItem1_6 = 0;
    v10 = 0;
    dwItem1_2 = 15;
    dwItem1 = 10;
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
  }
  return (*(__int64 (__fastcall **)(_DWORD *, __int64, _QWORD))(*(_QWORD *)a1 + 56LL))(a1, a2, a3);
}
