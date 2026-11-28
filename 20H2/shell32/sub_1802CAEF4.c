/*
 * XREFs of sub_1802CAEF4 @ 0x1802CAEF4
 * Callers:
 *     sub_1802CB0E0 @ 0x1802CB0E0 (sub_1802CB0E0.c)
 * Callees:
 *     sub_18006321C @ 0x18006321C (sub_18006321C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_1801EF970 @ 0x1801EF970 (sub_1801EF970.c)
 *     sub_1802CACCC @ 0x1802CACCC (sub_1802CACCC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802CAEF4(__int64 a1, const WCHAR *a2, const WCHAR *a3)
{
  LSTATUS v5; // eax
  unsigned int v6; // ebx
  DWORD v7; // ebx
  DWORD i; // edx
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // eax
  DWORD cbData; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cchValueName; // [rsp+44h] [rbp-BCh] BYREF
  DWORD Type; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hKey[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszFirst[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR ValueName[264]; // [rsp+270h] [rbp+170h] BYREF
  _UNKNOWN *retaddr; // [rsp+4A8h] [rbp+3A8h]

  hKey[0] = 0LL;
  sub_18006321C(hKey, 0LL);
  v5 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\KindMap",
         0,
         0x20019u,
         hKey);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = 0;
    for ( i = 0; ; i = v7 )
    {
      cchValueName = 260;
      cbData = 520;
      v11 = RegEnumValueW(hKey[0], i, ValueName, &cchValueName, 0LL, &Type, (LPBYTE)pszFirst, &cbData);
      if ( v11 == 259 )
      {
        v6 = 0;
        goto LABEL_12;
      }
      if ( v11 )
        break;
      if ( Type == 1 )
      {
        if ( StrStrIW_0(pszFirst, a3) )
        {
          v10 = sub_1802CACCC(v9, a2, ValueName);
          if ( v10 < 0 )
            sub_1801E13B8((int)retaddr, 111, (int)"shell\\shell32\\applicationdefaultcategories.cpp", v10);
        }
      }
      ++v7;
    }
    v6 = sub_1801EF970((int)retaddr, 108, (int)"shell\\shell32\\applicationdefaultcategories.cpp", v11);
  }
  else
  {
    sub_18006CA9C((int)retaddr, 91, (int)"shell\\shell32\\applicationdefaultcategories.cpp", v5);
  }
LABEL_12:
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  return v6;
}
