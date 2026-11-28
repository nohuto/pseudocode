/*
 * XREFs of sub_18002E0B0 @ 0x18002E0B0
 * Callers:
 *     sub_18002CDE0 @ 0x18002CDE0 (sub_18002CDE0.c)
 *     sub_18002D7A0 @ 0x18002D7A0 (sub_18002D7A0.c)
 *     sub_180580A64 @ 0x180580A64 (sub_180580A64.c)
 *     sub_180582278 @ 0x180582278 (sub_180582278.c)
 * Callees:
 *     sub_18006321C @ 0x18006321C (sub_18006321C.c)
 *     sub_180068D9C @ 0x180068D9C (sub_180068D9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180356980 @ 0x180356980 (sub_180356980.c)
 *     sub_18057DAEC @ 0x18057DAEC (sub_18057DAEC.c)
 *     sub_18057E204 @ 0x18057E204 (sub_18057E204.c)
 *     sub_180581A98 @ 0x180581A98 (sub_180581A98.c)
 */

// Hidden C++ exception states: #wind=11
__int64 sub_18002E0B0()
{
  LSTATUS v0; // eax
  __int64 v1; // rdx
  unsigned int v2; // ebx
  DWORD v4; // ebx
  DWORD i; // edx
  int v6; // eax
  int v7; // ecx
  int v8; // eax
  int v9; // ecx
  HKEY hkey; // [rsp+40h] [rbp-49h] BYREF
  int v11; // [rsp+48h] [rbp-41h] BYREF
  DWORD cchName; // [rsp+4Ch] [rbp-3Dh] BYREF
  HKEY hKey; // [rsp+50h] [rbp-39h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp-31h] BYREF
  int v15; // [rsp+60h] [rbp-29h] BYREF
  _QWORD v16[3]; // [rsp+68h] [rbp-21h] BYREF
  _BYTE pvData[8]; // [rsp+80h] [rbp-9h] BYREF
  int v18; // [rsp+88h] [rbp-1h] BYREF
  _QWORD v19[4]; // [rsp+90h] [rbp+7h] BYREF
  WCHAR SubKey[20]; // [rsp+B0h] [rbp+27h] BYREF

  if ( byte_1806D7378 )
    return 1LL;
  hKey = 0LL;
  sub_18006321C(&hKey, 0LL);
  v0 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerSettings",
         0,
         0x20019u,
         &hKey);
  v2 = v0;
  if ( !v0 )
  {
    LOBYTE(v1) = 1;
    sub_180581A98(&unk_1806D8FE0, v1, 0LL);
    v4 = 0;
    for ( i = 0; ; i = v4 )
    {
      cchName = 20;
      if ( RegEnumKeyExW(hKey, i, SubKey, &cchName, 0LL, 0LL, 0LL, 0LL) )
      {
        byte_1806D7378 = 1;
        v2 = 0;
        goto LABEL_5;
      }
      hkey = 0LL;
      sub_18006321C(&hkey, 0LL);
      if ( RegOpenKeyExW(hKey, SubKey, 0, 0x20019u, &hkey) )
        goto LABEL_23;
      memset(v16, 0, sizeof(v16));
      memset(v19, 0, 24);
      v11 = 0;
      v6 = sub_180068D9C(hkey, 0LL, L"scenarioType", &v11);
      v7 = v11;
      if ( v6 < 0 )
        v7 = 0;
      v11 = v7;
      v15 = v7;
      if ( (int)sub_180356980(v19, hkey, L"BannerId") >= 0 )
      {
        if ( v19[0] )
        {
          if ( *(_WORD *)v19[0] )
          {
            if ( (int)sub_180356980(v16, hkey, L"folderScope") >= 0 )
            {
              if ( v16[0] )
              {
                if ( *(_WORD *)v16[0] )
                {
                  pcbData = 8;
                  if ( !RegGetValueW(hkey, 0LL, L"LastShownTime", 8u, 0LL, pvData, &pcbData) )
                    break;
                }
              }
            }
          }
        }
      }
      sub_18057E204(&v15);
      if ( hkey )
        RegCloseKey(hkey);
LABEL_25:
      ++v4;
    }
    v8 = sub_180068D9C(hkey, 0LL, L"Uptime", &v18);
    v9 = v18;
    if ( v8 < 0 )
      v9 = 0;
    v18 = v9;
    sub_18057DAEC(&xmmword_1806D7380, &v15);
    sub_18057E204(&v15);
LABEL_23:
    if ( hkey )
      RegCloseKey(hkey);
    goto LABEL_25;
  }
  if ( v0 > 0 )
    v2 = (unsigned __int16)v0 | 0x80070000;
LABEL_5:
  if ( hKey )
    RegCloseKey(hKey);
  return v2;
}
