/*
 * XREFs of sub_18055797C @ 0x18055797C
 * Callers:
 *     sub_180505E0C @ 0x180505E0C (sub_180505E0C.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_18011DEE0 @ 0x18011DEE0 (sub_18011DEE0.c)
 *     sub_1801E36A8 @ 0x1801E36A8 (sub_1801E36A8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18055797C(__int64 a1, const WCHAR *a2, REGSAM a3, HKEY *a4)
{
  int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  LSTATUS v11; // eax
  LSTATUS v12; // eax
  LSTATUS Key; // eax
  PHKEY phkResult; // [rsp+20h] [rbp-50h]
  LPCWSTR lpSubKey; // [rsp+50h] [rbp-20h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-18h] BYREF
  HKEY v18[2]; // [rsp+60h] [rbp-10h] BYREF
  unsigned int v19; // [rsp+A8h] [rbp+38h] BYREF

  v18[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  *a4 = 0LL;
  v19 = 0;
  if ( (unsigned int)GetSystemAppDataKey(a1, 0LL, 0LL, &v19) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    v8 = sub_180036360();
    if ( v8 == -2147024774 && v19 )
    {
      lpSubKey = 0LL;
      CoTaskMemFree(0LL);
      v8 = sub_180062A10(v10, v9, 0LL, v19, (__int64)phkResult, (char **)&lpSubKey);
      if ( v8 >= 0 )
      {
        hKey = 0LL;
        if ( (unsigned int)GetSystemAppDataKey(a1, &hKey, lpSubKey, &v19) || (v8 = sub_180036360(), v8 >= 0) )
        {
          if ( a2 )
          {
            v18[0] = 0LL;
            v12 = RegOpenKeyExW(hKey, lpSubKey, 0, 0x2001Fu, v18);
            v8 = v12;
            if ( v12 > 0 )
              v8 = (unsigned __int16)v12 | 0x80070000;
            if ( v8 >= 0 )
            {
              Key = RegCreateKeyExW(v18[0], a2, 0, 0LL, 0, a3, 0LL, a4, 0LL);
              v8 = Key;
              if ( Key > 0 )
                v8 = (unsigned __int16)Key | 0x80070000;
            }
            sub_18011DEE0(v18);
          }
          else
          {
            v11 = RegOpenKeyExW(hKey, lpSubKey, 0, a3, a4);
            v8 = v11;
            if ( v11 > 0 )
              v8 = (unsigned __int16)v11 | 0x80070000;
          }
        }
        sub_18011DEE0(&hKey);
      }
      sub_1801E36A8((LPVOID *)&lpSubKey);
    }
  }
  return (unsigned int)v8;
}
