/*
 * XREFs of PciIsFundamentalDeviceResetTriggeredOnD3ToD0 @ 0x1C0043514
 * Callers:
 *     PciAddDevice @ 0x1C00427B0 (PciAddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0002D94 (WPP_RECORDER_SF_qd.c)
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     memset @ 0x1C000C440 (memset.c)
 *     WPP_RECORDER_SF_qddd @ 0x1C00206CC (WPP_RECORDER_SF_qddd_ea_1C00206CC.c)
 *     PciSendIoctl @ 0x1C0042EF0 (PciSendIoctl.c)
 */

bool __fastcall PciIsFundamentalDeviceResetTriggeredOnD3ToD0(_QWORD *a1)
{
  __int64 v1; // rax
  char v2; // di
  _DEVICE_OBJECT *v4; // rcx
  int v5; // ebx
  int v6; // edx
  int v7; // r8d
  __int64 v8; // r8
  __int64 v9; // r9
  int v11; // [rsp+28h] [rbp-E0h]
  int v12; // [rsp+28h] [rbp-E0h]
  _DWORD v13[48]; // [rsp+58h] [rbp-B0h] BYREF

  v1 = a1[7];
  v2 = 0;
  if ( v1 )
  {
    if ( !*(_QWORD *)(v1 + 96) )
    {
      memset(v13, 0, sizeof(v13));
      v4 = (_DEVICE_OBJECT *)a1[27];
      *(GUID *)&v13[9] = GUID_DSD_ROOTPORT_RESET_PROPERTIES;
      v13[8] = 1214866753;
      strcpy((char *)&v13[14], "FundamentalDeviceResetTriggeredOnD3ToD0");
      v13[13] = 40;
      v5 = PciSendIoctl(v4, 0x32C038u, &v13[8], 0x9Bu, v13, 0x20u);
      WPP_RECORDER_SF_qd(a1[101], v6, v7, 23, v11, (char)a1, v5);
      if ( v5 >= 0 )
      {
        if ( v13[0] == 1114596673 && v13[2] == 1 && !LOWORD(v13[3]) )
          return v13[4] != 0;
        else
          WPP_RECORDER_SF_qddd(a1[101], v13[0], v8, v9, v12);
      }
    }
  }
  return v2;
}
