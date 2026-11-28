/*
 * XREFs of ?_IsDefaultBurnerValid@CCDBurn@@CAHXZ @ 0x1801B2C14
 * Callers:
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x1801A7A88 (-CDBurn_OnDeviceAdded@@YAJH@Z.c)
 *     ?CDBurn_OnDeviceChange@@YAJHPEBG@Z @ 0x1801A7CDC (-CDBurn_OnDeviceChange@@YAJHPEBG@Z.c)
 * Callees:
 *     ?_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z @ 0x1800F591C (-_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_GetDefaultBurnVolumeName@CCDBurn@@CAJPEAGI@Z @ 0x1801B0534 (-_GetDefaultBurnVolumeName@CCDBurn@@CAJPEAGI@Z.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x1801B0CD8 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 */

__int64 CCDBurn::_IsDefaultBurnerValid(void)
{
  unsigned int v0; // ebx
  int v2; // [rsp+30h] [rbp-238h] BYREF
  int pvData; // [rsp+34h] [rbp-234h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-230h] BYREF
  unsigned __int16 v5[264]; // [rsp+40h] [rbp-228h] BYREF

  v0 = 0;
  if ( (int)CCDBurn::_GetDefaultBurnVolumeName(v5) >= 0
    && (int)CCDBurn::_GetCachedDriveInfo(v5, 0LL, &pvData, 0LL) >= 0
    && (int)CCDBurn::_GetDriveIndexForVolumeName((char *)v5, &v2) >= 0 )
  {
    pcbData = 4;
    if ( SHGetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
           L"DriveIndex",
           0LL,
           &pvData,
           &pcbData)
      || pvData == v2 )
    {
      return 1;
    }
  }
  return v0;
}
