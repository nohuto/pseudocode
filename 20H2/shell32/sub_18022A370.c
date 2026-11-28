/*
 * XREFs of sub_18022A370 @ 0x18022A370
 * Callers:
 *     sub_18011E840 @ 0x18011E840 (sub_18011E840.c)
 *     sub_1801DD1B0 @ 0x1801DD1B0 (sub_1801DD1B0.c)
 *     sub_180227A54 @ 0x180227A54 (sub_180227A54.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180224128 @ 0x180224128 (sub_180224128.c)
 */

__int64 __fastcall sub_18022A370(__int64 a1, const WCHAR *a2, const WCHAR *a3)
{
  int v4; // ebx
  int v5; // edx
  const WCHAR *v7; // [rsp+20h] [rbp-28h] BYREF
  const WCHAR *v8; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v7 = a2;
  v8 = a3;
  v4 = sub_180224128(a1, &v7);
  if ( v4 < 0 )
  {
    v5 = 40;
LABEL_3:
    sub_18006CA9C(
      (int)retaddr,
      v5,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
      v4);
    return (unsigned int)v4;
  }
  v4 = sub_180224128(a1 + 8, &v8);
  if ( v4 < 0 )
  {
    v5 = 41;
    goto LABEL_3;
  }
  return 0LL;
}
