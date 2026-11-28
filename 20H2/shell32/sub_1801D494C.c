/*
 * XREFs of sub_1801D494C @ 0x1801D494C
 * Callers:
 *     sub_1801D034C @ 0x1801D034C (sub_1801D034C.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801CBC7C @ 0x1801CBC7C (sub_1801CBC7C.c)
 */

__int64 __fastcall sub_1801D494C(LPCWCH lpString2, __int64 a2)
{
  const WCHAR *FileNameW; // r14
  unsigned int v4; // ebx
  DWORD v5; // edi
  HKEY hKey; // [rsp+38h] [rbp-D0h] BYREF
  DWORD pcbData; // [rsp+40h] [rbp-C8h] BYREF
  int pvData; // [rsp+44h] [rbp-C4h] BYREF
  WCHAR pszPath[264]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR Name[264]; // [rsp+258h] [rbp+150h] BYREF
  WCHAR String1[264]; // [rsp+468h] [rbp+360h] BYREF

  pszPath[0] = 0;
  sub_180055790(pszPath, 260LL, a2);
  sub_1801CBC7C((__int64)pszPath);
  FileNameW = PathFindFileNameW(pszPath);
  v4 = 1;
  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\StagingInfo",
          0,
          0x20019u,
          &hKey) )
  {
    v5 = 0;
    do
    {
      if ( RegEnumKeyW(hKey, v5, Name, 0x104u) )
        break;
      pcbData = 4;
      if ( !SHGetValueW(hKey, Name, L"Active", 0LL, &pvData, &pcbData) )
      {
        if ( pvData )
        {
          String1[0] = 0;
          pcbData = 520;
          if ( !SHGetValueW(hKey, Name, L"StagingPath", 0LL, String1, &pcbData) )
          {
            if ( CompareStringOrdinal(String1, -1, lpString2, -1, 1) != 2
              || (v4 = 0, CompareStringOrdinal(Name, -1, FileNameW, -1, 1) == 2) )
            {
              v4 = 1;
            }
          }
        }
      }
      ++v5;
    }
    while ( v4 );
    RegCloseKey(hKey);
  }
  return v4;
}
