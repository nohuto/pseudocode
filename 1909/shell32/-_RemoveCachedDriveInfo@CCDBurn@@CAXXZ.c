/*
 * XREFs of ?_RemoveCachedDriveInfo@CCDBurn@@CAXXZ @ 0x180044C00
 * Callers:
 *     ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z @ 0x180044890 (-Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     WPP_SF_SS @ 0x1801BA29C (WPP_SF_SS.c)
 */

void CCDBurn::_RemoveCachedDriveInfo(void)
{
  DWORD i; // ebx
  HKEY hKey; // [rsp+38h] [rbp-D0h] BYREF
  HKEY phkResult; // [rsp+40h] [rbp-C8h] BYREF
  WCHAR Name[264]; // [rsp+48h] [rbp-C0h] BYREF

  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
          0,
          0x20019u,
          &hKey) )
  {
    for ( i = 0; !RegEnumKeyW(hKey, i, Name, 0x104u); ++i )
    {
      if ( !RegOpenKeyExW(hKey, Name, 0, 2u, &phkResult) )
      {
        RegDeleteValueW(phkResult, L"Drive Type");
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          WPP_SF_SS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            19,
            (unsigned int)&WPP_794a93bbbf00357a139414c74ec85262_Traceguids,
            (unsigned int)Name,
            (__int64)L"Drive Type");
        }
        RegDeleteValueW(phkResult, L"IsImapiDataBurnSupported");
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          WPP_SF_SS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            20,
            (unsigned int)&WPP_794a93bbbf00357a139414c74ec85262_Traceguids,
            (unsigned int)Name,
            (__int64)L"IsImapiDataBurnSupported");
        }
        RegCloseKey(phkResult);
      }
    }
    RegCloseKey(hKey);
  }
}
