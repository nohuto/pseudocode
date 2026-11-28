/*
 * XREFs of RootHub_Evt20USBDIQueryInterfaceRequest @ 0x1C0007EB0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_dd @ 0x1C0002644 (WPP_RECORDER_SF_dd.c)
 *     WPP_RECORDER_SF_ddd @ 0x1C000276C (WPP_RECORDER_SF_ddd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RootHub_Evt20USBDIQueryInterfaceRequest(__int64 a1, __int64 a2, unsigned __int16 *a3, __int64 a4)
{
  unsigned __int16 v5; // bp
  unsigned __int16 v6; // si
  unsigned __int16 v7; // ax
  unsigned __int16 v8; // dx
  unsigned int v9; // ebx
  unsigned __int16 v10; // r9
  int v12; // [rsp+20h] [rbp-38h]
  int v13; // [rsp+28h] [rbp-30h]
  int v14; // [rsp+28h] [rbp-30h]
  int v15; // [rsp+30h] [rbp-28h]
  int v16; // [rsp+30h] [rbp-28h]

  v5 = 0;
  v6 = 0;
  if ( !a4 )
    a4 = *(_QWORD *)(*(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015
                                                                                                 + 1616))(
                                   WdfDriverGlobals,
                                   a1,
                                   off_1C00240E8)
                               + 8)
                   + 8LL);
  v7 = *a3;
  v8 = a3[1];
  if ( *a3 >= 0x40u )
  {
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
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
LABEL_12:
          v9 = -2147483643;
          goto LABEL_25;
        }
        v10 = 87;
        v16 = v7;
        v14 = 72;
LABEL_11:
        WPP_RECORDER_SF_dd(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          2u,
          9u,
          v10,
          (__int64)&WPP_d1cdcc50e7533929656a49a87d6de927_Traceguids,
          v14,
          v16);
        goto LABEL_12;
      }
      v5 = 72;
      *((_QWORD *)a3 + 8) = Usbd_IsDeviceAtleastHighSpeed;
      v6 = 1;
    }
    if ( v8 >= 2u )
    {
      if ( v7 < 0x50u )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_12;
        v10 = 88;
        v16 = v7;
        v14 = 80;
        goto LABEL_11;
      }
      v5 = 80;
      *((_QWORD *)a3 + 9) = Usbd_BusEnumLogEntry;
      v6 = 2;
    }
    if ( v8 >= 3u )
    {
      if ( v7 < 0x60u )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_12;
        v10 = 89;
        v16 = v7;
        v14 = 96;
        goto LABEL_11;
      }
      v5 = 96;
      *((_QWORD *)a3 + 10) = Usbd_BusQueryBusTimeEx;
      v6 = 3;
      *((_QWORD *)a3 + 11) = Usbd_QueryControllerType;
    }
    v9 = 0;
    goto LABEL_25;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v15 = v7;
    v13 = 64;
    WPP_RECORDER_SF_dd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      0x56u,
      (__int64)&WPP_d1cdcc50e7533929656a49a87d6de927_Traceguids,
      v13,
      v15);
  }
  v9 = -1073741789;
LABEL_25:
  *a3 = v5;
  a3[1] = v6;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_ddd((__int64)WPP_GLOBAL_Control->DeviceExtension, v6, v5, 0x5Au, v12);
  return v9;
}
