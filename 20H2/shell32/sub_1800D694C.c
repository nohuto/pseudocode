/*
 * XREFs of sub_1800D694C @ 0x1800D694C
 * Callers:
 *     sub_1800D68E0 @ 0x1800D68E0 (sub_1800D68E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801CF0F4 @ 0x1801CF0F4 (sub_1801CF0F4.c)
 */

LSTATUS sub_1800D694C()
{
  LSTATUS result; // eax
  DWORD v1; // ebx
  DWORD i; // edx
  HANDLE FileW; // rax
  HKEY hKey; // [rsp+48h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-B8h] BYREF
  DWORD pcbData[4]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR pvData[264]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR pszSubKey[264]; // [rsp+278h] [rbp+170h] BYREF

  result = RegOpenKeyExW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
             0,
             0x20019u,
             &hKey);
  if ( !result )
  {
    if ( !RegOpenKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\StagingInfo",
            0,
            0x20019u,
            &hkey) )
    {
      v1 = 0;
      for ( i = 0; !RegEnumKeyW(hKey, i, pszSubKey, 0x104u); i = v1 )
      {
        pvData[0] = 0;
        pcbData[0] = 260;
        if ( !SHGetValueW(hkey, pszSubKey, L"StagingPath", 0LL, pvData, pcbData)
          && PathCchAppend(pvData, 0x104uLL, L"desktop.ini") >= 0 )
        {
          FileW = CreateFileW(pvData, 0x80000000, 0, 0LL, 3u, 6u, 0LL);
          if ( FileW == (HANDLE)-1LL )
          {
            if ( PathRemoveFileSpecW(pvData) )
              sub_1801CF0F4(pvData);
          }
          else
          {
            CloseHandle(FileW);
          }
        }
        ++v1;
      }
      RegCloseKey(hkey);
    }
    return RegCloseKey(hKey);
  }
  return result;
}
