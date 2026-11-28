/*
 * XREFs of sub_18000E508 @ 0x18000E508
 * Callers:
 *     sub_18000E440 @ 0x18000E440 (sub_18000E440.c)
 * Callees:
 *     sub_18000F19C @ 0x18000F19C (sub_18000F19C.c)
 *     sub_18006319C @ 0x18006319C (sub_18006319C.c)
 *     sub_180068D9C @ 0x180068D9C (sub_180068D9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18000E508(_QWORD *a1, __int64 a2, __int64 a3)
{
  int v4; // edi
  __int64 v6; // rax
  unsigned int v7; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v8; // [rsp+34h] [rbp-24h] BYREF
  _BYTE v9[16]; // [rsp+38h] [rbp-20h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_18006319C(a1, &unk_180620EB0, a3, 1LL, v9);
  v4 = -2147467259;
  if ( a1[22] )
  {
    v4 = sub_18000F19C(a1);
    if ( v4 >= 0 )
    {
      if ( (int)sub_180068D9C(
                  -2147483646LL,
                  L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncIntegration",
                  L"TestCacheTimeout",
                  &v8) >= 0 )
        a1[16] = v8;
      if ( (int)sub_180068D9C(
                  -2147483646LL,
                  L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncIntegration",
                  L"TestCacheMaxEntries",
                  &v7) >= 0 )
      {
        v6 = 128LL;
        if ( v7 < 0x80 )
          v6 = v7;
        a1[17] = v6;
      }
    }
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_18006319C(a1, &unk_1806228A0, a3, 1LL, v9);
  return (unsigned int)v4;
}
