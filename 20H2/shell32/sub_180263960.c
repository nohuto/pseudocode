/*
 * XREFs of sub_180263960 @ 0x180263960
 * Callers:
 *     sub_18025CF10 @ 0x18025CF10 (sub_18025CF10.c)
 *     sub_18025F100 @ 0x18025F100 (sub_18025F100.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_180005658 @ 0x180005658 (sub_180005658.c)
 *     sub_18010D0D4 @ 0x18010D0D4 (sub_18010D0D4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801EAE10 @ 0x1801EAE10 (sub_1801EAE10.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180263960(IUnknown *a1, __int64 *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v5 = 0LL;
  v3 = sub_18010D0D4(a1, &v5);
  if ( v3 >= 0 )
  {
    v3 = sub_1801EAE10(v5, (__int64)&v6);
    if ( v3 >= 0 )
    {
      if ( v6 == 1 )
        v3 = sub_180005658(v5, a2);
      else
        v3 = -2147467259;
    }
  }
  sub_180005630(&v5);
  return (unsigned int)v3;
}
