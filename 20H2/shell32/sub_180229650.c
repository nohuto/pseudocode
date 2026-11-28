/*
 * XREFs of sub_180229650 @ 0x180229650
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802293C0 @ 0x1802293C0 (sub_1802293C0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180229650(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, __int128 *, __int64 *))
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v7 = 0LL;
  v3 = (**a2)(a2, &xmmword_1805F52E0, &v7);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = sub_1802293C0((_QWORD *)(a1 + 24), &v7);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 108;
  }
  else
  {
    v5 = 107;
  }
  sub_18006CA9C(
    (int)retaddr,
    v5,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assoclist.cpp",
    v3);
LABEL_7:
  sub_180005630(&v7);
  return v4;
}
