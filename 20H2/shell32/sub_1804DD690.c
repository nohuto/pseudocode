/*
 * XREFs of sub_1804DD690 @ 0x1804DD690
 * Callers:
 *     sub_1804DD490 @ 0x1804DD490 (sub_1804DD490.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_1800AA85C @ 0x1800AA85C (sub_1800AA85C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801119D4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1801122E8 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     sub_180214080 @ 0x180214080 (sub_180214080.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804DD690(WCHAR *lpString2)
{
  int v2; // ebx
  unsigned int v4; // r15d
  unsigned int v5; // edi
  const WCHAR *v6; // rsi
  unsigned int i; // edi
  unsigned int v8; // edi
  BYTE *v9; // r9
  __int64 v10; // rax
  void (__fastcall *bIgnoreCase)(void **); // [rsp+20h] [rbp-E0h]
  HKEY phkResult; // [rsp+30h] [rbp-D0h] BYREF
  LPCWSTR pszPath; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+40h] [rbp-C0h]
  __int64 v15; // [rsp+48h] [rbp-B8h]
  _QWORD v16[16]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR ValueName[264]; // [rsp+D0h] [rbp-30h] BYREF

  v2 = 0;
  if ( !*lpString2 )
    return 0LL;
  v4 = 0;
  bIgnoreCase = sub_18003E040;
  `eh vector constructor iterator'((char *)v16, 24LL, 5LL, (void (*)(void *))unknown_libname_856);
  v5 = 0;
  do
  {
    if ( v5 >= 5 )
      break;
    LODWORD(bIgnoreCase) = v5;
    v2 = sub_180056860((char *)ValueName, 260LL, (const char *)L"%s%u", L"BackgroundHistoryPath", bIgnoreCase);
    if ( v2 >= 0 )
    {
      pszPath = 0LL;
      v14 = 0LL;
      v15 = 0LL;
      sub_1800B14A0((__int64)&pszPath);
      v14 = -1LL;
      v15 = -1LL;
      if ( (int)sub_1800AA85C(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                  ValueName,
                  2u,
                  (LPVOID *)&pszPath) >= 0 )
      {
        v6 = pszPath;
        if ( PathFileExistsW(pszPath) )
        {
          if ( CompareStringOrdinal(v6, -1, lpString2, -1, 1) != 2 )
            v2 = sub_180064BA0((__int64)&v16[3 * v4++], (__int64)v6, 0xFFFFFFFFFFFFFFFFuLL);
        }
      }
      sub_1800B14A0((__int64)&pszPath);
    }
    ++v5;
  }
  while ( v2 >= 0 );
  phkResult = 0LL;
  if ( !RegOpenKeyW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
          &phkResult) )
  {
    for ( i = 0; v2 >= 0 && i < 5; ++i )
    {
      LODWORD(bIgnoreCase) = i;
      v2 = sub_180056860((char *)ValueName, 260LL, (const char *)L"%s%u", L"BackgroundHistoryPath", bIgnoreCase);
      RegDeleteValueW(phkResult, ValueName);
    }
    RegCloseKey(phkResult);
  }
  if ( v2 >= 0 )
  {
    v8 = 0;
    do
    {
      if ( v8 >= 5 )
        break;
      LODWORD(bIgnoreCase) = v8;
      v2 = sub_180056860((char *)ValueName, 260LL, (const char *)L"%s%u", L"BackgroundHistoryPath", bIgnoreCase);
      if ( v2 >= 0 )
      {
        if ( !v8 )
        {
          v9 = (BYTE *)lpString2;
LABEL_26:
          v2 = sub_180214080(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                 ValueName,
                 v9);
          goto LABEL_27;
        }
        v10 = v8 - 1;
        if ( (unsigned int)v10 < v4 )
        {
          v9 = (BYTE *)v16[3 * v10];
          goto LABEL_26;
        }
      }
LABEL_27:
      ++v8;
    }
    while ( v2 >= 0 );
  }
  `eh vector destructor iterator'((char *)v16, 24LL, 5LL, (void (*)(void *))sub_18003E040);
  return (unsigned int)v2;
}
