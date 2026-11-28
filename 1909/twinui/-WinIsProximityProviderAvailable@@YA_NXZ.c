/*
 * XREFs of ?WinIsProximityProviderAvailable@@YA_NXZ @ 0x18045BE1C
 * Callers:
 *     ?_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z @ 0x18045C610 (-_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003F61C (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

bool WinIsProximityProviderAvailable(void)
{
  signed int Error; // ebx
  __int64 DeviceInfoList; // rax
  __int64 v2; // rdi
  int v4; // [rsp+30h] [rbp-38h] BYREF
  __int64 v5; // [rsp+34h] [rbp-34h]
  __int64 v6; // [rsp+3Ch] [rbp-2Ch]
  __int64 v7; // [rsp+44h] [rbp-24h]
  int v8; // [rsp+4Ch] [rbp-1Ch]

  v4 = 32;
  v5 = 0LL;
  Error = 0;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0;
  DeviceInfoList = DevObjCreateDeviceInfoList(0LL, 0LL, 0LL, 0LL, 0LL);
  v2 = DeviceInfoList;
  if ( DeviceInfoList == -1
    || !(unsigned int)DevObjGetClassDevs(DeviceInfoList, &GUID_DEVINTERFACE_NFP, 0LL, 18LL, 0LL, 0LL)
    || !(unsigned int)DevObjEnumDeviceInterfaces(v2, 0LL, &GUID_DEVINTERFACE_NFP, 0LL, &v4) )
  {
    Error = ResultFromKnownLastError();
  }
  if ( v2 != -1 )
    DevObjDestroyDeviceInfoList(v2);
  return Error >= 0;
}
