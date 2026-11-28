/*
 * XREFs of RootHub_Evt20USBDIQueryInterfaceRequest @ 0x1C0007360
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_dd @ 0x1C000244C (WPP_RECORDER_SF_dd.c)
 *     WPP_RECORDER_SF_ddd @ 0x1C0002570 (WPP_RECORDER_SF_ddd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001CEE0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RootHub_Evt20USBDIQueryInterfaceRequest(__int64 a1, __int64 a2, unsigned __int16 *a3, __int64 a4)
{
  unsigned __int16 v5; // bp
  unsigned __int16 v6; // si
  unsigned __int16 v7; // ax
  unsigned __int16 v8; // dx
  unsigned int v9; // edi
  unsigned __int16 v10; // r9
  int v12; // [rsp+20h] [rbp-28h]
  int v13; // [rsp+28h] [rbp-20h]
  int v14; // [rsp+28h] [rbp-20h]
  int v15; // [rsp+30h] [rbp-18h]
  int v16; // [rsp+30h] [rbp-18h]

  v5 = 0;
  v6 = 0;
  if ( !a4 )
    a4 = *(_QWORD *)(*(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015
                                                                                                 + 1616))(
                                   WdfDriverGlobals,
                                   a1,
                                   off_1C0021118)
                               + 8)
                   + 8LL);
  v7 = *a3;
  v8 = a3[1];
  if ( *a3 < 0x40u )
  {
    v15 = v7;
    v13 = 64;
    WPP_RECORDER_SF_dd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      0x56u,
      (__int64)&WPP_5de72b111d333b306f5633f7c110812b_Traceguids,
      v13,
      v15);
    v9 = -1073741789;
    goto LABEL_19;
  }
  *((_QWORD *)a3 + 1) = a4;
  *((_QWORD *)a3 + 2) = guard_check_icall_nop;
  v5 = 64;
  *((_QWORD *)a3 + 3) = guard_check_icall_nop;
  *((_QWORD *)a3 + 4) = Usbd_BusGetUSBDIVersion;
  *((_QWORD *)a3 + 5) = Usbd_BusQueryBusTime;
  *((_QWORD *)a3 + 6) = Usbd_BusSubmitIsoOutUrb;
  *((_QWORD *)a3 + 7) = Usbd_BusQueryBusInformation;
  v6 = 0;
  if ( v8 )
  {
    if ( v7 < 0x48u )
    {
      v10 = 87;
      v16 = v7;
      v14 = 72;
LABEL_8:
      WPP_RECORDER_SF_dd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        9u,
        v10,
        (__int64)&WPP_5de72b111d333b306f5633f7c110812b_Traceguids,
        v14,
        v16);
      v9 = -2147483643;
      goto LABEL_19;
    }
    v5 = 72;
    *((_QWORD *)a3 + 8) = Usbd_IsDeviceAtleastHighSpeed;
    v6 = 1;
  }
  if ( v8 >= 2u )
  {
    if ( v7 < 0x50u )
    {
      v10 = 88;
      v16 = v7;
      v14 = 80;
      goto LABEL_8;
    }
    v5 = 80;
    *((_QWORD *)a3 + 9) = Usbd_BusEnumLogEntry;
    v6 = 2;
  }
  if ( v8 >= 3u )
  {
    if ( v7 < 0x60u )
    {
      v10 = 89;
      v16 = v7;
      v14 = 96;
      goto LABEL_8;
    }
    v5 = 96;
    *((_QWORD *)a3 + 10) = Usbd_BusQueryBusTimeEx;
    v6 = 3;
    *((_QWORD *)a3 + 11) = Usbd_QueryControllerType;
  }
  v9 = 0;
LABEL_19:
  *a3 = v5;
  a3[1] = v6;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_ddd((__int64)WPP_GLOBAL_Control->DeviceExtension, v6, v5, 0x5Au, v12);
  return v9;
}
