/*
 * XREFs of sub_18022A5F4 @ 0x18022A5F4
 * Callers:
 *     sub_18022A810 @ 0x18022A810 (sub_18022A810.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180080118 @ 0x180080118 (sub_180080118.c)
 *     sub_1800B6C34 @ 0x1800B6C34 (sub_1800B6C34.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180229DB0 @ 0x180229DB0 (sub_180229DB0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18022A5F4(__int64 a1, bool *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  HSTRING v6; // rbx
  HRESULT v7; // eax
  int v8; // edx
  HSTRING v9; // rbx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-40h] BYREF
  HSTRING string1; // [rsp+38h] [rbp-28h]
  INT32 result; // [rsp+40h] [rbp-20h] BYREF
  HSTRING string2; // [rsp+48h] [rbp-18h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]

  v15 = 0LL;
  sub_18001D3AC(&v15);
  v4 = sub_180229DB0(a1, &v15);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( v15 )
    {
      WindowsDeleteString(0LL);
      string2 = 0LL;
      if ( (int)sub_180080118(v15, (__int64)L"@UseUrl", &string2) >= 0 )
      {
        v6 = string2;
        string1 = 0LL;
        sub_1800B6C34(&hstringHeader, L"true", 5u, 4u);
        v7 = WindowsCompareStringOrdinal(string1, v6, &result);
        v5 = v7;
        if ( v7 < 0 )
        {
          v8 = 130;
LABEL_11:
          sub_18006CA9C(
            (int)retaddr,
            v8,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
            v7);
          WindowsDeleteString(string2);
          goto LABEL_15;
        }
        if ( result )
        {
          v9 = string2;
          string1 = 0LL;
          sub_1800B6C34(&hstringHeader, L"1", 2u, 1u);
          v7 = WindowsCompareStringOrdinal(string1, v9, &result);
          v5 = v7;
          if ( v7 < 0 )
          {
            v8 = 139;
            goto LABEL_11;
          }
          *a2 = result == 0;
        }
        else
        {
          *a2 = 1;
        }
      }
      WindowsDeleteString(string2);
    }
    v5 = 0;
    goto LABEL_15;
  }
  sub_18006CA9C(
    (int)retaddr,
    122,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
    v4);
LABEL_15:
  sub_18001D3AC(&v15);
  return v5;
}
