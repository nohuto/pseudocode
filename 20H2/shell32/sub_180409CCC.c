/*
 * XREFs of sub_180409CCC @ 0x180409CCC
 * Callers:
 *     sub_1804097B0 @ 0x1804097B0 (sub_1804097B0.c)
 *     sub_180409EFC @ 0x180409EFC (sub_180409EFC.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802EA964 @ 0x1802EA964 (sub_1802EA964.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_180409CCC(int (__fastcall ***a1)(_QWORD, const IID *, __int64 *))
{
  unsigned int i; // ebx
  unsigned int v2; // [rsp+20h] [rbp-20h] BYREF
  __int64 v3; // [rsp+28h] [rbp-18h] BYREF
  __int64 (__fastcall ***v4)(_QWORD, const IID *, IShellItem **); // [rsp+30h] [rbp-10h] BYREF

  v3 = 0LL;
  if ( (**a1)(a1, &stru_1805F5500, &v3) >= 0
    && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 56LL))(v3, &v2) >= 0 )
  {
    for ( i = 0; i < v2; ++i )
    {
      v4 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v3 + 64LL))(v3, i, &v4) >= 0 )
        sub_1802EA964(v4, 0LL);
      sub_180005630((__int64 *)&v4);
    }
  }
  sub_180005630(&v3);
}
