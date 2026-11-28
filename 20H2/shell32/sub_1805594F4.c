/*
 * XREFs of sub_1805594F4 @ 0x1805594F4
 * Callers:
 *     sub_180559738 @ 0x180559738 (sub_180559738.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1800A6F0C @ 0x1800A6F0C (sub_1800A6F0C.c)
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1805594F4(__int64 a1, __int64 a2, void **a3, DWORD *a4)
{
  int v6; // ebx
  LSTATUS v7; // eax
  LSTATUS v8; // eax
  DWORD v9; // eax
  __int64 v10; // rcx
  SIZE_T v11; // rax
  unsigned __int64 v12; // kr00_8
  DWORD v13; // eax
  DWORD v14; // edi
  unsigned __int64 v15; // r9
  int v16; // eax
  PHKEY phkResult; // [rsp+20h] [rbp-E0h]
  DWORD cValues; // [rsp+60h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-98h] BYREF
  WCHAR v21[24]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR v22[264]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR SubKey[264]; // [rsp+2B0h] [rbp+1B0h] BYREF

  *a3 = 0LL;
  *a4 = 0;
  v6 = sub_180056860((char *)SubKey, 260LL, (const char *)L"%s\\%s", a1, a2);
  if ( v6 >= 0 )
  {
    v7 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, &hKey);
    v6 = v7;
    if ( v7 > 0 )
      v6 = (unsigned __int16)v7 | 0x80070000;
    if ( v6 >= 0 )
    {
      v8 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &cValues, 0LL, 0LL, 0LL, 0LL);
      v6 = v8;
      if ( v8 > 0 )
        v6 = (unsigned __int16)v8 | 0x80070000;
      if ( v6 >= 0 )
      {
        v9 = cValues;
        if ( cValues )
        {
          v10 = cValues;
          *a3 = 0LL;
          v12 = v9;
          v11 = 8LL * v9;
          if ( is_mul_ok(v12, 8uLL) )
          {
            v6 = sub_1800A6F0C(v10, 1, v11, a3);
            if ( v6 >= 0 )
            {
              v13 = cValues;
              v14 = 0;
              *a4 = cValues;
              while ( v14 < v13 )
              {
                LODWORD(phkResult) = v14;
                v6 = sub_180056860((char *)v21, 17LL, (const char *)L"%s%u", L"Folder", phkResult);
                if ( v6 >= 0 )
                {
                  v6 = sub_1800B0A1C(hKey, 0LL, v21, 2u, v22, 0x104u);
                  if ( v6 >= 0 )
                  {
                    v15 = -1LL;
                    do
                      ++v15;
                    while ( v22[v15] );
                    v6 = sub_180062A10(v14, (__int64)*a3 + 8 * v14, v22, v15, (__int64)phkResult, (char **)*a3 + v14);
                  }
                }
                ++v14;
                if ( v6 < 0 )
                  break;
                v13 = cValues;
              }
              v16 = 0;
              if ( v6 != -2147024637 )
                v16 = v6;
              v6 = v16;
              if ( v16 < 0 )
              {
                CoTaskMemFree(*a3);
                *a3 = 0LL;
                *a4 = 0;
              }
            }
          }
          else
          {
            v6 = -2147024362;
          }
        }
      }
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)v6;
}
