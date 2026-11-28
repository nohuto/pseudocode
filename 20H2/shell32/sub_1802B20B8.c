/*
 * XREFs of sub_1802B20B8 @ 0x1802B20B8
 * Callers:
 *     sub_1802B3200 @ 0x1802B3200 (sub_1802B3200.c)
 *     sub_1802B3880 @ 0x1802B3880 (sub_1802B3880.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802B1E5C @ 0x1802B1E5C (sub_1802B1E5C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802B20B8(__int64 a1, __int64 *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0LL;
  v7 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, 0LL, &v7);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = sub_1802B1E5C(v7, a2);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 1803;
  }
  else
  {
    v5 = 1802;
  }
  sub_18006CA9C((int)retaddr, v5, (int)"shell\\shell32\\drvx.cpp", v3);
LABEL_7:
  sub_180005630(&v7);
  return v4;
}
