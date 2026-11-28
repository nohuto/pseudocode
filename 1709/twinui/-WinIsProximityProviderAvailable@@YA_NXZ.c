/*
 * XREFs of ?WinIsProximityProviderAvailable@@YA_NXZ @ 0x1804B7EF0
 * Callers:
 *     ?_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z @ 0x1804B86A0 (-_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

bool __fastcall WinIsProximityProviderAvailable()
{
  HRESULT Error; // ebx
  __int64 DeviceInfoList; // rax
  __int64 v2; // rdi
  _DO_DEVICE_INTERFACE_DATA DevInterfaceData; // [rsp+30h] [rbp-38h] BYREF

  DevInterfaceData.cbSize = 32;
  memset(&DevInterfaceData.InterfaceClassGuid, 0, 28);
  Error = 0;
  DeviceInfoList = DevObjCreateDeviceInfoList(0LL, 0LL, 0LL, 0LL, 0LL);
  v2 = DeviceInfoList;
  if ( DeviceInfoList == -1
    || !(unsigned int)DevObjGetClassDevs(DeviceInfoList, &GUID_DEVINTERFACE_NFP, 0LL, 18LL, 0LL, 0LL)
    || !(unsigned int)DevObjEnumDeviceInterfaces(v2, 0LL, &GUID_DEVINTERFACE_NFP, 0LL, &DevInterfaceData) )
  {
    Error = ResultFromKnownLastError();
  }
  if ( v2 != -1 )
    DevObjDestroyDeviceInfoList(v2);
  return Error >= 0;
}
