/*
 * XREFs of sub_1802D2A5C @ 0x1802D2A5C
 * Callers:
 *     sub_1802D8DF0 @ 0x1802D8DF0 (sub_1802D8DF0.c)
 *     sub_1802D8E20 @ 0x1802D8E20 (sub_1802D8E20.c)
 *     sub_1802E97E0 @ 0x1802E97E0 (sub_1802E97E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

bool __fastcall sub_1802D2A5C(__int64 a1)
{
  bool v2; // bl
  __int64 DeviceInfoList; // rax
  __int64 v4; // rdi
  int v6; // [rsp+30h] [rbp-48h] BYREF
  __int128 v7; // [rsp+34h] [rbp-44h]
  __int128 v8; // [rsp+44h] [rbp-34h]
  __int64 v9; // [rsp+54h] [rbp-24h]
  int v10; // [rsp+5Ch] [rbp-1Ch]

  v2 = 0;
  DeviceInfoList = DevObjCreateDeviceInfoList(0LL, 0LL, 0LL, 0LL, 0LL);
  v4 = DeviceInfoList;
  if ( DeviceInfoList != -1 )
  {
    if ( (unsigned int)DevObjGetClassDevs(DeviceInfoList, a1, 0LL, 16LL, 0LL, 0LL) )
    {
      v6 = 48;
      v9 = 0LL;
      v10 = 0;
      v7 = 0LL;
      v8 = 0LL;
      v2 = (unsigned int)DevObjEnumDeviceInfo(v4, 0LL, &v6) != 0;
    }
    DevObjDestroyDeviceInfoList(v4);
  }
  return v2;
}
