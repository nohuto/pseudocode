/*
 * XREFs of sub_180210BF8 @ 0x180210BF8
 * Callers:
 *     sub_18021AA58 @ 0x18021AA58 (sub_18021AA58.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180219B40 @ 0x180219B40 (sub_180219B40.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180210BF8(unsigned __int16 *a1, IID *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  unsigned int v6; // edi
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = stru_180602260;
  pv = 0LL;
  v3 = sub_1800A91C4(a1, (__int64 *)&pv);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = sub_180219B40(pv, a2);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v4 = 0;
    }
    else
    {
      v4 = -2147023728;
      if ( v5 != -2147023728 )
      {
        sub_18006CA9C(
          (int)retaddr,
          2921,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
          v5);
        v4 = v6;
      }
    }
  }
  else
  {
    sub_18006CA9C(
      (int)retaddr,
      2920,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
      v3);
  }
  CoTaskMemFree(pv);
  return v4;
}
