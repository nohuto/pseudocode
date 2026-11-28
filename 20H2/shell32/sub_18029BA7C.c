/*
 * XREFs of sub_18029BA7C @ 0x18029BA7C
 * Callers:
 *     sub_18029A91C @ 0x18029A91C (sub_18029A91C.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802997A0 @ 0x1802997A0 (sub_1802997A0.c)
 *     sub_180299CCC @ 0x180299CCC (sub_180299CCC.c)
 *     sub_18029B708 @ 0x18029B708 (sub_18029B708.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18029BA7C(__int64 a1, unsigned int a2, int a3, unsigned int a4, unsigned int a5)
{
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h] BYREF

  v7 = 0;
  if ( a3 )
  {
    v7 = sub_18029B708(a1, 0, a2, a4, a5);
    if ( v7 >= 0 )
    {
      v7 = sub_180299CCC(a1, 0);
      if ( v7 >= 0 )
      {
        v10 = 0LL;
        v7 = sub_1802997A0(*(_QWORD *)(a1 + 40), (unsigned int)v9, a4, (__int64)&stru_1805F3BD0, &v10);
        if ( v7 >= 0 )
        {
          v9 = 0LL;
          v7 = sub_1802997A0(*(_QWORD *)(a1 + 40), 0LL, a4, (__int64)&stru_1805F3BD0, &v9);
          if ( v7 >= 0 && v10 != v9 )
            v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v9 + 304LL))(v9, a5, a5, 1LL);
          sub_180005630(&v9);
        }
        sub_180005630(&v10);
      }
    }
  }
  return (unsigned int)v7;
}
