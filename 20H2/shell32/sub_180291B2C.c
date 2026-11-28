/*
 * XREFs of sub_180291B2C @ 0x180291B2C
 * Callers:
 *     sub_18028F770 @ 0x18028F770 (sub_18028F770.c)
 * Callees:
 *     sub_18008C84C @ 0x18008C84C (sub_18008C84C.c)
 *     sub_1800C9688 @ 0x1800C9688 (sub_1800C9688.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180290F28 @ 0x180290F28 (sub_180290F28.c)
 *     sub_180291C1C @ 0x180291C1C (sub_180291C1C.c)
 */

__int64 __fastcall sub_180291B2C(__int64 a1, __int64 a2)
{
  int v2; // esi
  int v3; // edi
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // rcx
  int v7; // eax
  _WORD v9[80]; // [rsp+30h] [rbp-B8h] BYREF

  v2 = a2;
  v3 = -2147024809;
  if ( a2 )
  {
    v3 = sub_180290F28(a2, 1);
    if ( v3 >= 0 )
    {
      v5 = sub_180291C1C(v4, 0LL, 2LL);
      v7 = sub_180291C1C(v6, 0LL, 3LL);
      v3 = 0;
      if ( v5 < 0 )
        v3 = v5;
      if ( v7 < 0 )
        v3 = v7;
      if ( (int)sub_18008C84C(v2, (__int64)v9) >= 0 && v9[0] && v9[39] )
        sub_1800C9688((__int64)L"http");
      RegCloseKey(0LL);
    }
  }
  return (unsigned int)v3;
}
