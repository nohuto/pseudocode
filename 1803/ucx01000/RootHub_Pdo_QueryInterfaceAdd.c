/*
 * XREFs of RootHub_Pdo_QueryInterfaceAdd @ 0x1C0006808
 * Callers:
 *     RootHub_StaticPdoSetup @ 0x1C0002D6C (RootHub_StaticPdoSetup.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C000150C (WPP_RECORDER_SF_d.c)
 *     __security_check_cookie @ 0x1C001CE00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001D2D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001D640 (memset.c)
 */

__int64 __fastcall RootHub_Pdo_QueryInterfaceAdd(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned __int16 v4; // r9
  int v6; // [rsp+28h] [rbp-D8h]
  _QWORD v7[6]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v8[6]; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v9[64]; // [rsp+90h] [rbp-70h] BYREF
  _DWORD v10[36]; // [rsp+190h] [rbp+90h] BYREF

  memset(v10, 0, 0x88uLL);
  v10[0] = 66388104;
  memset(v7, 0, sizeof(v7));
  v7[1] = v10;
  LODWORD(v7[0]) = 48;
  v7[2] = &GUID_HUB_PARENT_INTERFACE;
  LOBYTE(v7[5]) = 1;
  v7[4] = RootHub_EvtHubParentQueryInterfaceRequest;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 1824))(
         WdfDriverGlobals,
         a1,
         v7);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 73;
LABEL_11:
    v6 = v2;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      4u,
      v4,
      (__int64)&WPP_dd61cf9569d033790995a8bd26287983_Traceguids,
      v6);
    return v3;
  }
  memset(v9, 0, sizeof(v9));
  v9[0] = 131072256;
  memset(v7, 0, sizeof(v7));
  v7[1] = v9;
  LODWORD(v7[0]) = 48;
  v7[2] = &GUID_HUB_CONTROLLERSTACK_INTERFACE;
  LOBYTE(v7[5]) = 1;
  v7[4] = RootHub_EvtHubControllerStackQueryInterfaceRequest;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 1824))(
         WdfDriverGlobals,
         a1,
         v7);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 74;
    goto LABEL_11;
  }
  memset(v7, 0, sizeof(v7));
  v7[1] = 0LL;
  v7[2] = &USB_BUS_INTERFACE_USBDI_GUID;
  LODWORD(v7[0]) = 48;
  v7[4] = RootHub_Evt20USBDIQueryInterfaceRequest;
  LOBYTE(v7[5]) = 1;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 1824))(
         WdfDriverGlobals,
         a1,
         v7);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 75;
    goto LABEL_11;
  }
  memset(v7, 0, sizeof(v7));
  v7[1] = 0LL;
  v7[2] = &GUID_USBD_INTERFACE;
  LODWORD(v7[0]) = 48;
  v7[4] = RootHub_EvtUSBDInterfaceRequest;
  LOBYTE(v7[5]) = 1;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 1824))(
         WdfDriverGlobals,
         a1,
         v7);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 76;
    goto LABEL_11;
  }
  memset(v8, 0, 0x28uLL);
  LODWORD(v8[0]) = 65576;
  v8[2] = guard_check_icall_nop;
  v8[3] = guard_check_icall_nop;
  v8[4] = RootHub_Pdo_GetLocationString;
  memset(v7, 0, sizeof(v7));
  v7[4] = 0LL;
  v7[1] = v8;
  LODWORD(v7[0]) = 48;
  v7[2] = &GUID_PNP_LOCATION_INTERFACE;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 1824))(
         WdfDriverGlobals,
         a1,
         v7);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 77;
    goto LABEL_11;
  }
  return v3;
}
