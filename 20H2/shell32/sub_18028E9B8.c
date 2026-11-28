/*
 * XREFs of sub_18028E9B8 @ 0x18028E9B8
 * Callers:
 *     sub_18028E81C @ 0x18028E81C (sub_18028E81C.c)
 *     sub_18028EAE4 @ 0x18028EAE4 (sub_18028EAE4.c)
 * Callees:
 *     sub_18004D410 @ 0x18004D410 (sub_18004D410.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18009EEF0 @ 0x18009EEF0 (sub_18009EEF0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_180124AFC @ 0x180124AFC (sub_180124AFC.c)
 */

__int64 __fastcall sub_18028E9B8(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rdx
  __int64 result; // rax
  void *v7; // rax
  void *v8[2]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v9[12]; // [rsp+40h] [rbp-C0h] BYREF
  char v10[256]; // [rsp+A0h] [rbp-60h] BYREF
  _UNKNOWN *retaddr; // [rsp+1C8h] [rbp+C8h]

  v4 = 0;
  *a2 = 0LL;
  memset(v10, 0, sizeof(v10));
  memset(v9, 0, 0x58uLL);
  LODWORD(v9[0]) = 88;
  v9[5] = v10;
  LODWORD(v9[6]) = 128;
  result = sub_180124AFC(a1, v5, 0x1803u, (__int64)v9);
  if ( (int)result >= 0 )
  {
    if ( HIDWORD(v9[0]) == 5 )
    {
      sub_18004D410(v8, v10, 0xFFFFFFFFFFFFFFFFuLL);
      v7 = v8[0];
      if ( v8[0] )
      {
        v8[0] = 0LL;
        *a2 = v7;
      }
      else
      {
        v4 = -2147024882;
        sub_18006CA9C(
          (int)retaddr,
          1677,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
          -2147024882);
      }
      sub_18009EEF0(v8);
      return v4;
    }
    else
    {
      sub_18006CA9C(
        (int)retaddr,
        1675,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
        -2147467259);
      return 2147500037LL;
    }
  }
  return result;
}
