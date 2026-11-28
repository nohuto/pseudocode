/*
 * XREFs of WPP_RECORDER_SF_d @ 0x1C000150C
 * Callers:
 *     DriverEntry @ 0x1C0001874 (DriverEntry.c)
 *     RootHub_EvtIoDeviceControl @ 0x1C0002D00 (RootHub_EvtIoDeviceControl.c)
 *     RootHub_StaticPdoSetup @ 0x1C0002D6C (RootHub_StaticPdoSetup.c)
 *     RootHub_AddUsbDeviceContext @ 0x1C00038C8 (RootHub_AddUsbDeviceContext.c)
 *     RootHub_AddEndpoint @ 0x1C0003AF4 (RootHub_AddEndpoint.c)
 *     _UcxRootHubCreate @ 0x1C0003FC0 (_UcxRootHubCreate.c)
 *     RootHub_EvtControlTxHandler @ 0x1C0004C40 (RootHub_EvtControlTxHandler.c)
 *     RootHub_Pdo_EvtPrepareHardware @ 0x1C0005E00 (RootHub_Pdo_EvtPrepareHardware.c)
 *     RootHub_Pdo_QueryInterfaceAdd @ 0x1C0006808 (RootHub_Pdo_QueryInterfaceAdd.c)
 *     RootHub_EvtUSBDInterfaceRequest @ 0x1C0006B20 (RootHub_EvtUSBDInterfaceRequest.c)
 *     UsbDevice_Create @ 0x1C0007CB0 (UsbDevice_Create.c)
 *     _UcxUsbDeviceCreate @ 0x1C00086E0 (_UcxUsbDeviceCreate.c)
 *     UsbDevice_RegisterCompositeDevice @ 0x1C000A4FC (UsbDevice_RegisterCompositeDevice.c)
 *     UsbDevice_EvtTreePurgeIoInternalDeviceControl @ 0x1C000AC10 (UsbDevice_EvtTreePurgeIoInternalDeviceControl.c)
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C000AE20 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 *     UsbDevice_EvtFailMgmtIoInternalDeviceControl @ 0x1C000B890 (UsbDevice_EvtFailMgmtIoInternalDeviceControl.c)
 *     DefaultEndpoint_Create @ 0x1C000C0F0 (DefaultEndpoint_Create.c)
 *     Endpoint_Create @ 0x1C000C2B0 (Endpoint_Create.c)
 *     _UcxEndpointCreate @ 0x1C000C910 (_UcxEndpointCreate.c)
 *     Endpoint_StaticStreamsEnableUrb @ 0x1C000D3A8 (Endpoint_StaticStreamsEnableUrb.c)
 *     Endpoint_StaticStreamsDisableUrb @ 0x1C000D7F4 (Endpoint_StaticStreamsDisableUrb.c)
 *     Endpoint_StaticStreamsEnableUrbCompleteFromHcd @ 0x1C000DB00 (Endpoint_StaticStreamsEnableUrbCompleteFromHcd.c)
 *     _UcxControllerCreate @ 0x1C000E5A0 (_UcxControllerCreate.c)
 *     Controller_SetIdStrings @ 0x1C000F870 (Controller_SetIdStrings.c)
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C000FDF0 (Controller_EvtDefaultIoInternalDeviceControl.c)
 *     Controller_EvtAddress0OwnershipIoInternalDeviceControl @ 0x1C0010570 (Controller_EvtAddress0OwnershipIoInternalDeviceControl.c)
 *     Controller_QueryUsbCapability @ 0x1C0010A00 (Controller_QueryUsbCapability.c)
 *     Controller_EnableForwardProgress @ 0x1C0011118 (Controller_EnableForwardProgress.c)
 *     Controller_GetCurrentFrameNumber @ 0x1C0011860 (Controller_GetCurrentFrameNumber.c)
 *     Controller_EvtDefaultIoDeviceControl @ 0x1C0011CD0 (Controller_EvtDefaultIoDeviceControl.c)
 *     Controller_GetTransportCharacteristics @ 0x1C0011E34 (Controller_GetTransportCharacteristics.c)
 *     Controller_EvtTransportCharacteristicsChangeRegistrationIoDeviceControl @ 0x1C0012220 (Controller_EvtTransportCharacteristicsChangeRegistrationIoDeviceControl.c)
 *     Controller_RegisterTransportCharacteristicsChangeNotification @ 0x1C0012318 (Controller_RegisterTransportCharacteristicsChangeNotification.c)
 *     Controller_UnregisterTransportCharacteristicsChangeNotification @ 0x1C0012684 (Controller_UnregisterTransportCharacteristicsChangeNotification.c)
 *     Controller_PurgeTransportChangeNotifications @ 0x1C0012C24 (Controller_PurgeTransportChangeNotifications.c)
 *     StaticStreams_Create @ 0x1C001745C (StaticStreams_Create.c)
 *     _UcxStaticStreamsCreate @ 0x1C00178A0 (_UcxStaticStreamsCreate.c)
 *     USBPORTStyle_UserGetBusStatistics0 @ 0x1C0018108 (USBPORTStyle_UserGetBusStatistics0.c)
 *     USBPORTStyle_LegacyGetUnicodeName @ 0x1C0018778 (USBPORTStyle_LegacyGetUnicodeName.c)
 *     USBPORTStyle_UsbFdoUserIoctl @ 0x1C0018990 (USBPORTStyle_UsbFdoUserIoctl.c)
 *     Wmi_Create @ 0x1C001CB88 (Wmi_Create.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001D2D0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_d(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
{
  unsigned __int64 v8; // rdi
  int v10; // eax
  int v12; // [rsp+20h] [rbp-38h]
  va_list va; // [rsp+88h] [rbp+30h] BYREF

  va_start(va, a5);
  v8 = (unsigned __int64)a3 >> 16;
  v10 = *((_DWORD *)&WPP_GLOBAL_Control->Timer + 20 * v8 + (((a3 - 1) >> 5) & 0x7FF) + 1);
  if ( _bittest(&v10, ((_BYTE)a3 - 1) & 0x1F) && *((_BYTE *)&WPP_GLOBAL_Control->Timer + 80 * v8 + 1) >= a2 )
    ((void (__fastcall *)(_QWORD, __int64, __int64, _QWORD, char *, __int64, _QWORD))pfnWppTraceMessage)(
      *((_QWORD *)&WPP_GLOBAL_Control->AttachedDevice + 10 * v8),
      43LL,
      a5,
      a4,
      va,
      4LL,
      0LL);
  LOWORD(v12) = a4;
  return WppAutoLogTrace(a1, a2, a3, a5, v12, va);
}
