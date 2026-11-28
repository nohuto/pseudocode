/*
 * XREFs of sub_1802A0CC0 @ 0x1802A0CC0
 * Callers:
 *     sub_1802A0790 @ 0x1802A0790 (sub_1802A0790.c)
 *     _assert @ 0x1802A2874 (_assert.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18021B350 @ 0x18021B350 (sub_18021B350.c)
 */

__int64 __fastcall sub_1802A0CC0(__int64 a1, const WCHAR *a2, _WORD *a3)
{
  LSTATUS v5; // eax
  int v6; // ebx
  DWORD v7; // ebx
  DWORD i; // edx
  LSTATUS v9; // eax
  bool v10; // sf
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cchName; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR psz1[40]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Name[264]; // [rsp+A0h] [rbp-60h] BYREF

  v5 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices",
         0,
         0x20019u,
         &hKey);
  v6 = v5;
  if ( v5 > 0 )
    v6 = (unsigned __int16)v5 | 0x80070000;
  if ( v6 >= 0 )
  {
    v7 = 0;
    for ( i = 0; ; i = v7 )
    {
      cchName = 260;
      v9 = RegEnumKeyExW(hKey, i, Name, &cchName, 0LL, 0LL, 0LL, 0LL);
      v10 = v9 < 0;
      if ( v9 > 0 )
        v10 = 1;
      if ( v10 )
        break;
      if ( (unsigned int)sub_18021B350(hKey, Name, L"ContainerID", psz1, 0x27u) && !StrCmpIW(psz1, a2) )
      {
        v6 = sub_180055790(a3, 39LL, (__int64)Name);
        goto LABEL_13;
      }
      ++v7;
    }
    v6 = -2147024894;
LABEL_13:
    RegCloseKey(hKey);
  }
  return (unsigned int)v6;
}
