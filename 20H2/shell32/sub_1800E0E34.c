/*
 * XREFs of sub_1800E0E34 @ 0x1800E0E34
 * Callers:
 *     sub_1800E1F50 @ 0x1800E1F50 (sub_1800E1F50.c)
 * Callees:
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     sub_1800E0FAC @ 0x1800E0FAC (sub_1800E0FAC.c)
 *     sub_1800E1118 @ 0x1800E1118 (sub_1800E1118.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800E0E34(__int64 a1, int a2, PROPERTYKEY *a3, char a4)
{
  __int64 v4; // rsi
  _DWORD *v8; // rax
  int v9; // ebx
  int v11; // [rsp+20h] [rbp-30h]
  int v12; // [rsp+20h] [rbp-30h]
  int v13; // [rsp+20h] [rbp-30h]
  int v14; // [rsp+20h] [rbp-30h]
  HKEY hKey; // [rsp+30h] [rbp-20h]
  HKEY v16; // [rsp+38h] [rbp-18h] BYREF

  v4 = a2;
  v8 = sub_180069C30(24, 32);
  *(_QWORD *)(a1 + 8 * v4 + 184) = v8;
  if ( v8 )
  {
    v9 = sub_1800E0FAC(HKEY_LOCAL_MACHINE, a3, &v16);
    if ( v9 >= 0 )
    {
      LOBYTE(v11) = 1;
      v9 = sub_1800E1118(a1, hKey, v16, v4, v11);
      RegCloseKey(hKey);
      RegCloseKey(v16);
      if ( v9 >= 0 )
      {
        if ( (int)sub_1800E0FAC(HKEY_CURRENT_USER, a3, &v16) >= 0 )
        {
          LOBYTE(v12) = 0;
          v9 = sub_1800E1118(a1, hKey, v16, v4, v12);
          RegCloseKey(hKey);
          RegCloseKey(v16);
        }
        if ( a4 && v9 >= 0 )
        {
          if ( (int)sub_1800E0FAC(HKEY_LOCAL_MACHINE, a3, &v16) >= 0 )
          {
            LOBYTE(v13) = 1;
            v9 = sub_1800E1118(a1, hKey, v16, v4, v13);
            RegCloseKey(hKey);
            RegCloseKey(v16);
          }
          if ( v9 >= 0 && (int)sub_1800E0FAC(HKEY_CURRENT_USER, a3, &v16) >= 0 )
          {
            LOBYTE(v14) = 0;
            v9 = sub_1800E1118(a1, hKey, v16, v4, v14);
            RegCloseKey(hKey);
            RegCloseKey(v16);
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
