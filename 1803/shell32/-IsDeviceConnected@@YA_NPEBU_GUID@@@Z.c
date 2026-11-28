/*
 * XREFs of ?IsDeviceConnected@@YA_NPEBU_GUID@@@Z @ 0x180242048
 * Callers:
 *     ?GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryInfo@@PEAK@Z @ 0x18003BA40 (-GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryIn.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

char __fastcall IsDeviceConnected(const struct _GUID *a1)
{
  char v2; // bl
  __int64 DeviceInfoList; // rax
  __int64 v4; // rdi
  int v6; // [rsp+30h] [rbp-38h] BYREF
  int v7; // [rsp+38h] [rbp-30h] BYREF
  __int64 v8; // [rsp+3Ch] [rbp-2Ch]
  __int64 v9; // [rsp+44h] [rbp-24h]
  __int64 v10; // [rsp+4Ch] [rbp-1Ch]
  int v11; // [rsp+54h] [rbp-14h]

  v2 = 0;
  DeviceInfoList = DevObjCreateDeviceInfoList(0LL, 0LL, 0LL, 0LL, 0LL);
  v4 = DeviceInfoList;
  if ( DeviceInfoList != -1 )
  {
    if ( (unsigned int)DevObjGetClassDevs(DeviceInfoList, a1, 0LL, 16LL, 0LL, 0LL) )
    {
      v7 = 32;
      v8 = 0LL;
      v9 = 0LL;
      v10 = 0LL;
      v11 = 0;
      if ( (unsigned int)DevObjEnumDeviceInterfaces(v4, 0LL, a1, 0LL, &v7) )
      {
        v6 = 0;
        if ( (unsigned int)((__int64 (__fastcall *)(__int64, int *, _QWORD, _QWORD, int *, _QWORD))DevObjGetDeviceInterfaceDetail)(
                             v4,
                             &v7,
                             0LL,
                             0LL,
                             &v6,
                             0LL)
          || GetLastError() == 122 )
        {
          v2 = 1;
        }
      }
    }
    DevObjDestroyDeviceInfoList(v4);
  }
  return v2;
}
