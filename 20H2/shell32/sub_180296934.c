/*
 * XREFs of sub_180296934 @ 0x180296934
 * Callers:
 *     sub_180298310 @ 0x180298310 (sub_180298310.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801CAC04 @ 0x1801CAC04 (sub_1801CAC04.c)
 *     sub_180297EE8 @ 0x180297EE8 (sub_180297EE8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180296934(__int64 *a1, void *a2, _QWORD *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // edx
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 0LL;
  v9 = 0LL;
  sub_18001DEC0(&v9);
  v5 = sub_1801CAC04(a1, (__int64)&stru_1805F46A0, &v9);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v5 = sub_180297EE8(v9, a3);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v6 = 0;
      goto LABEL_7;
    }
    v7 = 893;
  }
  else
  {
    v7 = 892;
  }
  sub_18006CA9C(
    (int)retaddr,
    v7,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fsdata.cpp",
    v5);
LABEL_7:
  sub_18001DEC0(&v9);
  SetEvent(a2);
  return v6;
}
