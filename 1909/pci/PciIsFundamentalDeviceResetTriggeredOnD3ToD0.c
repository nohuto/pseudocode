/*
 * XREFs of PciIsFundamentalDeviceResetTriggeredOnD3ToD0 @ 0x1C0038AB4
 * Callers:
 *     PciAddDevice @ 0x1C0038CB0 (PciAddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0006194 (WPP_RECORDER_SF_qd_ea_1C0006194.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     WPP_RECORDER_SF_qddd @ 0x1C0020FA8 (WPP_RECORDER_SF_qddd_ea_1C0020FA8.c)
 *     PciSendIoctl @ 0x1C0039730 (PciSendIoctl.c)
 */

char __fastcall PciIsFundamentalDeviceResetTriggeredOnD3ToD0(_QWORD *a1)
{
  __int64 v1; // rax
  char v2; // bl
  _DEVICE_OBJECT *v4; // rcx
  int v5; // edx
  int v6; // esi
  __int64 v7; // r8
  __int64 v8; // r9
  int v10; // [rsp+20h] [rbp-E0h]
  _DWORD v11[48]; // [rsp+50h] [rbp-B0h] BYREF

  v1 = a1[13];
  v2 = 0;
  if ( v1 && !*(_QWORD *)(v1 + 144) )
  {
    memset(v11, 0, sizeof(v11));
    v4 = (_DEVICE_OBJECT *)a1[33];
    *(GUID *)&v11[9] = GUID_DSD_ROOTPORT_RESET_PROPERTIES;
    v11[8] = 1214866753;
    strcpy((char *)&v11[14], "FundamentalDeviceResetTriggeredOnD3ToD0");
    v11[13] = 40;
    v6 = PciSendIoctl(v4, 0x32C038u, &v11[8], 0x9Bu, v11, 0x20u);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
      WPP_RECORDER_SF_qd(a1[107], v5, v7, 23, v10, (char)a1, v6);
    if ( v6 >= 0 )
    {
      if ( v11[0] == 1114596673 && v11[2] == 1 && !LOWORD(v11[3]) )
      {
        if ( v11[4] )
          return 1;
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
             && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
      {
        WPP_RECORDER_SF_qddd(a1[107], v11[0], v7, v8, v10);
      }
    }
  }
  return v2;
}
