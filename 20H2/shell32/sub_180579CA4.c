/*
 * XREFs of sub_180579CA4 @ 0x180579CA4
 * Callers:
 *     sub_18057A460 @ 0x18057A460 (sub_18057A460.c)
 * Callees:
 *     sub_18002F98C @ 0x18002F98C (sub_18002F98C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180355BC0 @ 0x180355BC0 (sub_180355BC0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180579CA4(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  __int64 v5; // rdx
  __int64 v7; // [rsp+30h] [rbp-40h] BYREF
  __int64 v8; // [rsp+38h] [rbp-38h]
  __int64 v9; // [rsp+40h] [rbp-30h]
  const WCHAR *v10[3]; // [rsp+48h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+8h]

  ***(_QWORD ***)a1 = 0LL;
  memset(v10, 0, sizeof(v10));
  v2 = sub_18002F98C(
         (__int64)v10,
         (__int64)L"%s\\%s\\%s",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerStore",
         **(_QWORD **)(a1 + 8),
         **(_QWORD **)(a1 + 16));
  v3 = v2;
  if ( v2 >= 0 )
  {
    v7 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    v4 = sub_180355BC0((__int64)&v7, HKEY_CURRENT_USER, v10[0], (__int64)L"contentId");
    v3 = v4;
    if ( v4 >= 0 )
    {
      v5 = v7;
      v7 = 0LL;
      v9 = 0LL;
      v8 = 0LL;
      ***(_QWORD ***)a1 = v5;
      v3 = 0;
    }
    else
    {
      sub_18006CA9C((int)retaddr, 78, (int)"shell\\shell32\\banners\\storageproviderbanners.cpp", v4);
    }
    sub_1800B14A0((__int64)&v7);
  }
  else
  {
    sub_18006CA9C((int)retaddr, 76, (int)"shell\\shell32\\banners\\storageproviderbanners.cpp", v2);
  }
  sub_1800B14A0((__int64)v10);
  return v3;
}
