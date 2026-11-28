/*
 * XREFs of sub_18028EAE4 @ 0x18028EAE4
 * Callers:
 *     sub_180123D8C @ 0x180123D8C (sub_180123D8C.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18028E280 @ 0x18028E280 (sub_18028E280.c)
 *     sub_18028E5C0 @ 0x18028E5C0 (sub_18028E5C0.c)
 *     sub_18028E9B8 @ 0x18028E9B8 (sub_18028E9B8.c)
 *     sub_180574DC8 @ 0x180574DC8 (sub_180574DC8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18028EAE4(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  int v5; // edi
  void *v6; // rbx
  int v7; // edx
  int v9; // eax
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0LL;
  pv = 0LL;
  if ( (unsigned __int8)sub_180574DC8() )
  {
    sub_180058D2C(&pv, 0LL);
    v4 = sub_18028E280(a1, 0x15u, &pv);
    v5 = v4;
    v6 = pv;
    if ( v4 < 0 )
    {
      v7 = 1749;
LABEL_6:
      sub_18006CA9C(
        (int)retaddr,
        v7,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
        v4);
LABEL_7:
      if ( v6 )
        CoTaskMemFree(v6);
      return (unsigned int)v5;
    }
    v4 = sub_18028E5C0((const WCHAR *)pv, a2);
    v5 = v4;
    if ( v4 < 0 )
    {
      v7 = 1750;
      goto LABEL_6;
    }
  }
  else
  {
    sub_180058D2C(&pv, 0LL);
    v9 = sub_18028E280(a1, 2u, &pv);
    v5 = v9;
    v6 = pv;
    if ( v9 < 0 )
    {
      sub_18006CA9C(
        (int)retaddr,
        1755,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
        v9);
      goto LABEL_7;
    }
    v5 = sub_18028E9B8((__int64)pv, a2);
    if ( v5 < 0 )
      goto LABEL_7;
  }
  if ( v6 )
    CoTaskMemFree(v6);
  return 0LL;
}
