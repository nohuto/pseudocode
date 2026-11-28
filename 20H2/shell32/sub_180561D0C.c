/*
 * XREFs of sub_180561D0C @ 0x180561D0C
 * Callers:
 *     sub_180561A24 @ 0x180561A24 (sub_180561A24.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180561858 @ 0x180561858 (sub_180561858.c)
 *     sub_180561E00 @ 0x180561E00 (sub_180561E00.c)
 */

__int64 __fastcall sub_180561D0C(unsigned int a1, _BYTE *a2)
{
  __int64 DeviceInfoList; // rax
  __int64 v5; // rdi
  unsigned int v6; // ebx
  unsigned int LastError; // eax
  _BYTE v9[48]; // [rsp+30h] [rbp-48h] BYREF

  DeviceInfoList = DevObjCreateDeviceInfoList(0LL, 0LL, 0LL, 0LL, 0LL);
  v5 = DeviceInfoList;
  if ( DeviceInfoList != -1 )
  {
    if ( (unsigned int)DevObjGetClassDevs(DeviceInfoList, &unk_1806376E8, 0LL, 18LL, 0LL, 0LL) )
    {
      v6 = sub_180561E00(v5, a1, v9);
      if ( v6 )
      {
LABEL_8:
        DevObjDestroyDeviceInfoList(v5);
        return v6;
      }
      LastError = sub_180561858(v5, (__int64)v9, a2);
    }
    else
    {
      LastError = GetLastError();
    }
    v6 = LastError;
    goto LABEL_8;
  }
  return GetLastError();
}
