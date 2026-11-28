/*
 * XREFs of ?_SetCachedDriveInfo@CCDBurn@@CAJPEBGKH0@Z @ 0x1801D54A8
 * Callers:
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x1801C8050 (-CDBurn_OnDeviceAdded@@YAJH@Z.c)
 * Callees:
 *     ?_GetCachedDriveInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z @ 0x1800FB26C (-_GetCachedDriveInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     WPP_SF_Sd @ 0x1801D8E30 (WPP_SF_Sd.c)
 */

__int64 __fastcall CCDBurn::_SetCachedDriveInfo(const unsigned __int16 *a1, int a2, int a3, const unsigned __int16 *a4)
{
  int CachedDriveInfoKey; // edi
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF
  BYTE Data[8]; // [rsp+38h] [rbp-20h] BYREF
  BYTE lpData[8]; // [rsp+40h] [rbp-18h] BYREF

  *(_DWORD *)Data = a2;
  *(_DWORD *)lpData = a3;
  CachedDriveInfoKey = CCDBurn::_GetCachedDriveInfoKey(a1, &hKey, 1);
  if ( CachedDriveInfoKey >= 0 )
  {
    RegSetValueExW(hKey, L"Drive Type", 0, 4u, Data, 4u);
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_Sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        14,
        (unsigned int)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
        (unsigned int)L"Drive Type",
        Data[0]);
    }
    RegSetValueExW(hKey, L"IsImapiDataBurnSupported", 0, 4u, lpData, 4u);
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_Sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        15,
        (unsigned int)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
        (unsigned int)L"IsImapiDataBurnSupported",
        lpData[0]);
    }
    RegCloseKey(hKey);
  }
  return (unsigned int)CachedDriveInfoKey;
}
