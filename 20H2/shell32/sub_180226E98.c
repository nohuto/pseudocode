/*
 * XREFs of sub_180226E98 @ 0x180226E98
 * Callers:
 *     sub_18003EF00 @ 0x18003EF00 (sub_18003EF00.c)
 * Callees:
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1800B5D40 @ 0x1800B5D40 (sub_1800B5D40.c)
 *     sub_1800B5D8C @ 0x1800B5D8C (sub_1800B5D8C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180225720 @ 0x180225720 (sub_180225720.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_180226E98(__int64 a1, _QWORD *a2)
{
  int UserChoiceForUrl; // eax
  unsigned int v5; // ebx
  int v6; // eax
  int v7; // edx
  __int64 v8; // rax
  int pvData; // [rsp+40h] [rbp-19h] BYREF
  __int64 v11; // [rsp+48h] [rbp-11h] BYREF
  __int64 v12; // [rsp+50h] [rbp-9h]
  __int64 v13; // [rsp+58h] [rbp-1h]
  DWORD pcbData; // [rsp+60h] [rbp+7h] BYREF
  __int64 *v15; // [rsp+68h] [rbp+Fh] BYREF
  unsigned __int64 v16; // [rsp+70h] [rbp+17h]
  __int128 v17; // [rsp+78h] [rbp+1Fh]
  char v18; // [rsp+88h] [rbp+2Fh]
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+5Fh]

  *a2 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  pvData = 0;
  pcbData = 4;
  RegGetValueW(
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\WindowsSystemLauncherTestHooks",
    L"EnableAppUriUserDefaults",
    0x18u,
    0LL,
    &pvData,
    &pcbData);
  if ( pvData == 1 )
  {
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0;
    v6 = sub_180225720(*(const WCHAR **)(a1 + 48), &v15);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 2347;
LABEL_12:
      sub_18006CA9C(
        (int)retaddr,
        v7,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
        v6);
      sub_1800B5D40(&v15);
      sub_1800B5D8C((__int64)&v15);
      goto LABEL_15;
    }
    if ( v16 <= 1 )
    {
      if ( v16 == 1 )
      {
        v6 = sub_180064BA0((__int64)&v11, *v15, 0xFFFFFFFFFFFFFFFFuLL);
        v5 = v6;
        if ( v6 < 0 )
        {
          v7 = 2354;
          goto LABEL_12;
        }
      }
    }
    else
    {
      v6 = sub_180064BA0((__int64)&v11, (__int64)L"Undecided", 0xFFFFFFFFFFFFFFFFuLL);
      v5 = v6;
      if ( v6 < 0 )
      {
        v7 = 2350;
        goto LABEL_12;
      }
    }
    sub_1800B5D40(&v15);
    sub_1800B5D8C((__int64)&v15);
    goto LABEL_14;
  }
  sub_1800B14A0((__int64)&v11);
  v12 = -1LL;
  v13 = -1LL;
  UserChoiceForUrl = GetUserChoiceForUrl(*(_QWORD *)(a1 + 48), 0LL, &v11);
  v5 = UserChoiceForUrl;
  if ( UserChoiceForUrl >= 0 )
  {
LABEL_14:
    v8 = v11;
    v11 = 0LL;
    v13 = 0LL;
    v12 = 0LL;
    *a2 = v8;
    v5 = 0;
    goto LABEL_15;
  }
  sub_18006CA9C(
    (int)retaddr,
    2342,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
    UserChoiceForUrl);
LABEL_15:
  sub_1800B14A0((__int64)&v11);
  return v5;
}
