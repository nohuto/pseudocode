/*
 * XREFs of ?_GetDriveLetterBasedStagingPath@CCDBurn@@CAHHPEAGK@Z @ 0x1801B3484
 * Callers:
 *     ?_EnsureStagingFolder@CCDBurn@@CAHHPEBGPEAGK@Z @ 0x1801B112C (-_EnsureStagingFolder@CCDBurn@@CAHHPEBGPEAGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall CCDBurn::_GetDriveLetterBasedStagingPath(int a1, unsigned __int16 *a2)
{
  unsigned int v4; // ebx
  DWORD v5; // edi
  DWORD i; // edx
  HKEY hkey; // [rsp+30h] [rbp-D0h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-C8h] BYREF
  int pvData; // [rsp+3Ch] [rbp-C4h] BYREF
  WCHAR pszSubKey[264]; // [rsp+40h] [rbp-C0h] BYREF

  v4 = 0;
  *a2 = 0;
  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\StagingInfo",
          0,
          0x20019u,
          &hkey) )
  {
    v5 = 0;
    for ( i = 0; !RegEnumKeyW(hkey, i, pszSubKey, 0x104u); i = v5 )
    {
      pcbData = 4;
      if ( !SHGetValueW(hkey, pszSubKey, L"DriveNumber", 0LL, &pvData, &pcbData) && a1 == pvData )
      {
        pcbData = 520;
        LOBYTE(v4) = SHGetValueW(hkey, pszSubKey, L"StagingPath", 0LL, a2, &pcbData) == 0;
        break;
      }
      ++v5;
    }
    RegCloseKey(hkey);
  }
  return v4;
}
