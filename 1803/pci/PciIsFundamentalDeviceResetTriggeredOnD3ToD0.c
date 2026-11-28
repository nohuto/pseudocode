/*
 * XREFs of PciIsFundamentalDeviceResetTriggeredOnD3ToD0 @ 0x1C003564C
 * Callers:
 *     PciAddDevice @ 0x1C00347F0 (PciAddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0006784 (WPP_RECORDER_SF_qd_ea_1C0006784.c)
 *     __security_check_cookie @ 0x1C000B090 (__security_check_cookie.c)
 *     memset @ 0x1C000C840 (memset.c)
 *     WPP_RECORDER_SF_qddd @ 0x1C001E2CC (WPP_RECORDER_SF_qddd_ea_1C001E2CC.c)
 *     PciSendIoctl @ 0x1C0035020 (PciSendIoctl.c)
 */

bool __fastcall PciIsFundamentalDeviceResetTriggeredOnD3ToD0(_QWORD *a1)
{
  __int64 v1; // rax
  char v2; // di
  _DEVICE_OBJECT *v4; // rcx
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // r8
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
      WPP_RECORDER_SF_qd(a1[97], v6, v7, 0x17u, v11);
      if ( v5 >= 0 )
      {
        if ( v13[0] == 1114596673 && v13[2] == 1 && !LOWORD(v13[3]) )
          return v13[4] != 0;
        else
          WPP_RECORDER_SF_qddd(a1[97], v13[0], v8, v9, v12);
      }
    }
  }
  return v2;
}
