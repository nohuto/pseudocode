/*
 * XREFs of sub_1800627C0 @ 0x1800627C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1800628A4 @ 0x1800628A4 (sub_1800628A4.c)
 *     sub_180063E40 @ 0x180063E40 (sub_180063E40.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800627C0(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // eax
  unsigned int v6; // edi
  int v7; // eax
  __int64 v9; // rdx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  pv = 0LL;
  v5 = sub_180063E40(&pv);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v10 = 0LL;
    sub_18001DEC0(&v10);
    v7 = SHCORE_110(pv, 24LL, L"XML", &v10);
    v6 = v7;
    if ( v7 < 0 )
    {
      v9 = 906LL;
    }
    else
    {
      v7 = sub_1800628A4(v10, a2, a3);
      v6 = v7;
      if ( v7 >= 0 )
      {
        v6 = 0;
LABEL_5:
        sub_18001DEC0(&v10);
        goto LABEL_6;
      }
      v9 = 907LL;
    }
    sub_18006CA9C(
      retaddr,
      v9,
      "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
      (unsigned int)v7);
    goto LABEL_5;
  }
  sub_18006CA9C(
    retaddr,
    903LL,
    "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
    (unsigned int)v5);
LABEL_6:
  if ( pv )
    CoTaskMemFree(pv);
  return v6;
}
