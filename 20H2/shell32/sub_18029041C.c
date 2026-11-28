/*
 * XREFs of sub_18029041C @ 0x18029041C
 * Callers:
 *     sub_180291804 @ 0x180291804 (sub_180291804.c)
 * Callees:
 *     sub_18005CE20 @ 0x18005CE20 (sub_18005CE20.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802903CC @ 0x1802903CC (sub_1802903CC.c)
 *     sub_1802906B0 @ 0x1802906B0 (sub_1802906B0.c)
 *     sub_180290778 @ 0x180290778 (sub_180290778.c)
 *     sub_180290830 @ 0x180290830 (sub_180290830.c)
 */

__int64 __fastcall sub_18029041C(__int64 a1, __int64 a2, int a3, int a4, int *a5)
{
  int v7; // ebx
  HKEY v8; // r10
  LSTATUS v9; // eax
  __int64 v10; // r12
  int v11; // edi
  int v12; // esi
  DWORD v13; // r13d
  DWORD v14; // edx
  LSTATUS v15; // eax
  __int64 v16; // rcx
  int v17; // eax
  HKEY v18; // rcx
  int v20; // [rsp+40h] [rbp-C0h] BYREF
  int v21; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v22; // [rsp+48h] [rbp-B8h] BYREF
  int *v23; // [rsp+50h] [rbp-B0h]
  LPCWSTR lpSubKey; // [rsp+58h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-A0h] BYREF
  DWORD cbData; // [rsp+68h] [rbp-98h] BYREF
  DWORD cchValueName; // [rsp+6Ch] [rbp-94h] BYREF
  DWORD Type[4]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Data[39]; // [rsp+80h] [rbp-80h] BYREF
  __int16 v30; // [rsp+CEh] [rbp-32h]
  WCHAR ValueName[264]; // [rsp+D0h] [rbp-30h] BYREF

  v22 = a1;
  v23 = a5;
  *a5 = 0;
  v7 = sub_1802903CC(a3, &lpSubKey);
  if ( v7 >= 0 )
  {
    v9 = RegOpenKeyExW(v8, lpSubKey, 0, 0x20019u, &hKey);
    v7 = v9;
    if ( v9 > 0 )
      v7 = (unsigned __int16)v9 | 0x80070000;
    if ( v7 < 0 )
    {
      if ( v7 == -2147024894 )
      {
        v7 = 0;
        *a5 = 1;
      }
    }
    else
    {
      v10 = v22;
      v11 = 1;
      v12 = 1;
      v13 = 0;
      do
      {
        if ( v7 < 0 )
          break;
        cchValueName = 260;
        cbData = 80;
        v14 = v13++;
        v15 = RegEnumValueW(hKey, v14, ValueName, &cchValueName, 0LL, Type, (LPBYTE)Data, &cbData);
        v7 = v15;
        if ( v15 > 0 )
          v7 = (unsigned __int16)v15 | 0x80070000;
        if ( v7 >= 0 && Type[0] == 1 )
        {
          ValueName[259] = 0;
          v30 = 0;
          v7 = sub_18005CE20(v10, (__int64)ValueName, a3, a4, &lpSubKey);
          if ( v7 >= 0 )
          {
            if ( StrCmpIW(Data, lpSubKey) )
            {
              v12 = 0;
              if ( a3 )
              {
                if ( a3 == 1 )
                {
                  if ( a4 != 2 && (int)sub_180290830(v10, Data, lpSubKey, &v21) >= 0 )
                    v12 = v21;
                }
                else if ( a3 == 3 && a4 != 2 && (int)sub_1802906B0(v16, Data, lpSubKey, &v22) >= 0 )
                {
                  v12 = v22;
                }
              }
              else if ( a4 != 2 && (int)sub_180290778(v16, Data, lpSubKey, &v20) >= 0 )
              {
                v12 = v20;
              }
            }
            else
            {
              v12 = 1;
            }
            CoTaskMemFree((LPVOID)lpSubKey);
          }
        }
      }
      while ( v12 );
      v17 = 0;
      if ( v7 != -2147024637 )
        v17 = v7;
      v7 = v17;
      if ( v17 < 0 || !v12 )
        v11 = 0;
      v18 = hKey;
      *v23 = v11;
      RegCloseKey(v18);
    }
  }
  return (unsigned int)v7;
}
