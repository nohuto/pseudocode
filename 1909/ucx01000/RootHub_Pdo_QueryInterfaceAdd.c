/*
 * XREFs of RootHub_Pdo_QueryInterfaceAdd @ 0x1C00071B0
 * Callers:
 *     RootHub_StaticPdoSetup @ 0x1C0002F9C (RootHub_StaticPdoSetup.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     __security_check_cookie @ 0x1C00203C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0020800 (memset.c)
 */

__int64 __fastcall RootHub_Pdo_QueryInterfaceAdd(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned __int16 v4; // r9
  _QWORD v6[6]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v7[6]; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v8[64]; // [rsp+90h] [rbp-70h] BYREF
  _DWORD v9[36]; // [rsp+190h] [rbp+90h] BYREF

  memset(v8, 0, sizeof(v8));
  memset(v7, 0, 0x28uLL);
  memset(&v9[1], 0, 0x84uLL);
  v9[0] = 66388104;
  memset(v6, 0, sizeof(v6));
  v6[1] = v9;
  LODWORD(v6[0]) = 48;
  v6[2] = &GUID_HUB_PARENT_INTERFACE;
  LOBYTE(v6[5]) = 1;
  v6[4] = RootHub_EvtHubParentQueryInterfaceRequest;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 1824))(
         WdfDriverGlobals,
         a1,
         v6);
  v3 = v2;
  if ( v2 >= 0 )
  {
    memset(&v8[1], 0, 0xFCuLL);
    v8[0] = 131072256;
    memset(v6, 0, sizeof(v6));
    v6[1] = v8;
    LODWORD(v6[0]) = 48;
    v6[2] = &GUID_HUB_CONTROLLERSTACK_INTERFACE;
    LOBYTE(v6[5]) = 1;
    v6[4] = RootHub_EvtHubControllerStackQueryInterfaceRequest;
    v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 1824))(
           WdfDriverGlobals,
           a1,
           v6);
    v3 = v2;
    if ( v2 >= 0 )
    {
      memset(v6, 0, sizeof(v6));
      v6[1] = 0LL;
      v6[2] = &USB_BUS_INTERFACE_USBDI_GUID;
      LODWORD(v6[0]) = 48;
      v6[4] = RootHub_Evt20USBDIQueryInterfaceRequest;
      LOBYTE(v6[5]) = 1;
      v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 1824))(
             WdfDriverGlobals,
             a1,
             v6);
      v3 = v2;
      if ( v2 >= 0 )
      {
        memset(v6, 0, sizeof(v6));
        v6[1] = 0LL;
        v6[2] = &GUID_USBD_INTERFACE;
        LODWORD(v6[0]) = 48;
        v6[4] = RootHub_EvtUSBDInterfaceRequest;
        LOBYTE(v6[5]) = 1;
        v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 1824))(
               WdfDriverGlobals,
               a1,
               v6);
        v3 = v2;
        if ( v2 >= 0 )
        {
          *(_QWORD *)((char *)v7 + 4) = 0LL;
          HIDWORD(v7[1]) = 0;
          memset(&v6[3], 0, 24);
          v7[2] = guard_check_icall_nop;
          v7[3] = guard_check_icall_nop;
          v7[4] = RootHub_Pdo_GetLocationString;
          v6[1] = v7;
          v6[2] = &GUID_PNP_LOCATION_INTERFACE;
          LODWORD(v7[0]) = 65576;
          v6[0] = 48LL;
          v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 1824))(
                 WdfDriverGlobals,
                 a1,
                 v6);
          v3 = v2;
          if ( v2 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v4 = 77;
            goto LABEL_16;
          }
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v4 = 76;
          goto LABEL_16;
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v4 = 75;
        goto LABEL_16;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v4 = 74;
      goto LABEL_16;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v4 = 73;
LABEL_16:
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      4u,
      v4,
      (__int64)&WPP_d1cdcc50e7533929656a49a87d6de927_Traceguids,
      v2);
  }
  return v3;
}
