/*
 * XREFs of ?WriteDatapointForHierarchyViewAction@CDevicesCharmSQMWriter@@UEAAJ_NW4DEVICE_HIERARCHY_ACTION@@0@Z @ 0x180314CD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 */

__int64 __fastcall CDevicesCharmSQMWriter::WriteDatapointForHierarchyViewAction(
        __int64 a1,
        unsigned __int8 a2,
        int a3,
        unsigned __int8 a4)
{
  _DWORD v5[12]; // [rsp+30h] [rbp-48h] BYREF

  v5[0] = 16;
  v5[2] = a2;
  v5[1] = 1;
  v5[6] = a3;
  v5[4] = 16;
  v5[5] = 1;
  v5[8] = 16;
  v5[9] = 1;
  v5[10] = a4;
  WinSqmAddToStreamEx(0LL, 12203LL, 3LL, v5, 0);
  return 0LL;
}
