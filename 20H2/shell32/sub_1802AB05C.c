/*
 * XREFs of sub_1802AB05C @ 0x1802AB05C
 * Callers:
 *     sub_1802AB664 @ 0x1802AB664 (sub_1802AB664.c)
 *     sub_1802AB6A8 @ 0x1802AB6A8 (sub_1802AB6A8.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802AAE6C @ 0x1802AAE6C (sub_1802AAE6C.c)
 *     sub_1802AAFD0 @ 0x1802AAFD0 (sub_1802AAFD0.c)
 */

__int64 __fastcall sub_1802AB05C(__int64 a1, __int64 *a2, const WCHAR *a3)
{
  int v5; // ebx
  LSTATUS v6; // eax
  LSTATUS v7; // eax
  BYTE *v8; // rdi
  LSTATUS v9; // eax
  DWORD cbData; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  DWORD Type[4]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR SubKey[264]; // [rsp+50h] [rbp-B0h] BYREF

  v5 = sub_1802AAFD0(a1, (char *)SubKey);
  if ( v5 >= 0 )
  {
    hKey = 0LL;
    v6 = RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0x20019u, &hKey);
    v5 = v6;
    if ( v6 > 0 )
      v5 = (unsigned __int16)v6 | 0x80070000;
    if ( v5 >= 0 )
    {
      cbData = 0;
      v7 = RegQueryValueExW(hKey, a3, 0LL, Type, 0LL, &cbData);
      v5 = v7;
      if ( v7 > 0 )
        v5 = (unsigned __int16)v7 | 0x80070000;
      if ( v5 >= 0 )
      {
        v8 = (BYTE *)sub_180040F50(cbData);
        if ( v8 )
        {
          v9 = RegQueryValueExW(hKey, a3, 0LL, Type, v8, &cbData);
          v5 = v9;
          if ( v9 > 0 )
            v5 = (unsigned __int16)v9 | 0x80070000;
        }
        else
        {
          v5 = -2147024882;
        }
        if ( v5 >= 0 )
        {
          if ( Type[0] == 3 )
            v5 = sub_1802AAE6C(v8, cbData, a2);
          else
            v5 = -2147467260;
        }
        if ( v8 )
          sub_1800687A0(v8);
      }
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)v5;
}
