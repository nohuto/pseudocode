/*
 * XREFs of sub_1800D6C88 @ 0x1800D6C88
 * Callers:
 *     sub_1800D68E0 @ 0x1800D68E0 (sub_1800D68E0.c)
 * Callees:
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D4C70 @ 0x1801D4C70 (sub_1801D4C70.c)
 */

LSTATUS sub_1800D6C88()
{
  LSTATUS result; // eax
  DWORD i; // edi
  __int64 v2; // rdx
  WCHAR *v3; // rcx
  WCHAR v4; // ax
  WCHAR *v5; // rax
  HKEY hKey; // [rsp+38h] [rbp-D0h] BYREF
  _WORD v7[264]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR Name[264]; // [rsp+258h] [rbp+150h] BYREF

  result = RegOpenKeyExW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
             0,
             0x20019u,
             &hKey);
  if ( !result )
  {
    for ( i = 0; !RegEnumKeyW(hKey, i, Name, 0x104u); ++i )
    {
      v2 = 260LL;
      v3 = v7;
      do
      {
        if ( v2 == -2147483386 )
          break;
        v4 = *(WCHAR *)((char *)v3 + (char *)L"\\\\?\\" - (char *)v7);
        if ( !v4 )
          break;
        *v3++ = v4;
        --v2;
      }
      while ( v2 );
      v5 = v3 - 1;
      if ( v2 )
        v5 = v3;
      *v5 = 0;
      if ( v2 )
      {
        if ( (int)sub_18007B840(v7, 260LL, (__int64)Name) >= 0 )
          sub_1801D4C70(v7, 0LL);
      }
    }
    return RegCloseKey(hKey);
  }
  return result;
}
