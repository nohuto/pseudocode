/*
 * XREFs of sub_18044B734 @ 0x18044B734
 * Callers:
 *     sub_1800C5B20 @ 0x1800C5B20 (sub_1800C5B20.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800568F0 @ 0x1800568F0 (sub_1800568F0.c)
 *     sub_18008C100 @ 0x18008C100 (sub_18008C100.c)
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18044B734(LPWSTR *a1)
{
  int v2; // ebx
  __int64 v4; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v5; // [rsp+38h] [rbp-C8h]
  __int64 v6; // [rsp+40h] [rbp-C0h]
  _WORD v7[80]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v8[264]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR v9[264]; // [rsp+300h] [rbp+200h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  sub_1800B14A0((__int64)&v4);
  v5 = -1LL;
  v6 = -1LL;
  v2 = sub_18008C100(v7, &v4);
  if ( v2 >= 0 )
  {
    v2 = sub_180056860((char *)v8, 260LL, (const char *)L"%s\\Shell\\Open\\Command", v7);
    if ( v2 >= 0 )
    {
      v2 = sub_1800B0A1C(HKEY_CLASSES_ROOT, v8, 0LL, 2u, v9, 0x104u);
      if ( v2 >= 0 )
        v2 = sub_1800568F0(v9, 0, a1, 0LL, 0LL);
    }
  }
  sub_1800B14A0((__int64)&v4);
  return (unsigned int)v2;
}
