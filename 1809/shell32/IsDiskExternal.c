/*
 * XREFs of IsDiskExternal @ 0x180534DD0
 * Callers:
 *     GetUSB3DiskSpeedDisplayInformation @ 0x180534AE8 (GetUSB3DiskSpeedDisplayInformation.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?IsDeviceExternal@@YAKPEAXPEAU_DO_DEVINFO_DATA@@PEAE@Z @ 0x18053492C (-IsDeviceExternal@@YAKPEAXPEAU_DO_DEVINFO_DATA@@PEAE@Z.c)
 *     ?FindMatchingDeviceInfoData@@YAKPEAXKPEAU_DO_DEVINFO_DATA@@@Z @ 0x180534EC4 (-FindMatchingDeviceInfoData@@YAKPEAXKPEAU_DO_DEVINFO_DATA@@@Z.c)
 */

__int64 __fastcall IsDiskExternal(unsigned int a1, unsigned __int8 *a2)
{
  __int64 DeviceInfoList; // rax
  void *v5; // rdi
  unsigned int MatchingDeviceInfoData; // ebx
  unsigned int LastError; // eax
  _BYTE v9[48]; // [rsp+30h] [rbp-48h] BYREF

  DeviceInfoList = DevObjCreateDeviceInfoList(0LL, 0LL, 0LL, 0LL, 0LL);
  v5 = (void *)DeviceInfoList;
  if ( DeviceInfoList != -1 )
  {
    if ( (unsigned int)DevObjGetClassDevs(DeviceInfoList, &GUID_DEVINTERFACE_DISK, 0LL, 18LL, 0LL, 0LL) )
    {
      MatchingDeviceInfoData = FindMatchingDeviceInfoData(v5, a1, (struct _DO_DEVINFO_DATA *)v9);
      if ( MatchingDeviceInfoData )
      {
LABEL_8:
        DevObjDestroyDeviceInfoList(v5);
        return MatchingDeviceInfoData;
      }
      LastError = IsDeviceExternal(v5, (struct _DO_DEVINFO_DATA *)v9, a2);
    }
    else
    {
      LastError = GetLastError();
    }
    MatchingDeviceInfoData = LastError;
    goto LABEL_8;
  }
  return GetLastError();
}
