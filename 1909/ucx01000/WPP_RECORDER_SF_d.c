/*
 * XREFs of WPP_RECORDER_SF_d @ 0x1C0001520
 * Callers:
 *     DriverEntry @ 0x1C000189C (DriverEntry.c)
 *     RootHub_EvtIoDeviceControl @ 0x1C0002F20 (RootHub_EvtIoDeviceControl.c)
 *     RootHub_StaticPdoSetup @ 0x1C0002F9C (RootHub_StaticPdoSetup.c)
 *     RootHub_AddUsbDeviceContext @ 0x1C0003D00 (RootHub_AddUsbDeviceContext.c)
 *     RootHub_AddEndpoint @ 0x1C0003F5C (RootHub_AddEndpoint.c)
 *     _UcxRootHubCreate @ 0x1C00044E0 (_UcxRootHubCreate.c)
 *     RootHub_EvtControlTxHandler @ 0x1C0005330 (RootHub_EvtControlTxHandler.c)
 *     RootHub_Pdo_EvtPrepareHardware @ 0x1C00066A0 (RootHub_Pdo_EvtPrepareHardware.c)
 *     RootHub_Pdo_QueryInterfaceAdd @ 0x1C00071B0 (RootHub_Pdo_QueryInterfaceAdd.c)
 *     RootHub_EvtUSBDInterfaceRequest @ 0x1C0007550 (RootHub_EvtUSBDInterfaceRequest.c)
 *     UsbDevice_Create @ 0x1C00087F0 (UsbDevice_Create.c)
 *     _UcxUsbDeviceCreate @ 0x1C00092F0 (_UcxUsbDeviceCreate.c)
 *     UsbDevice_RegisterCompositeDevice @ 0x1C000B65C (UsbDevice_RegisterCompositeDevice.c)
 *     UsbDevice_EvtTreePurgeIoInternalDeviceControl @ 0x1C000BE90 (UsbDevice_EvtTreePurgeIoInternalDeviceControl.c)
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C000C0C0 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 *     UsbDevice_EvtFailMgmtIoInternalDeviceControl @ 0x1C000CB90 (UsbDevice_EvtFailMgmtIoInternalDeviceControl.c)
 *     DefaultEndpoint_Create @ 0x1C000D4F0 (DefaultEndpoint_Create.c)
 *     Endpoint_Create @ 0x1C000D6F0 (Endpoint_Create.c)
 *     _UcxEndpointCreate @ 0x1C000DDA0 (_UcxEndpointCreate.c)
 *     Endpoint_StaticStreamsEnableUrb @ 0x1C000E8E4 (Endpoint_StaticStreamsEnableUrb.c)
 *     Endpoint_StaticStreamsDisableUrb @ 0x1C000EDCC (Endpoint_StaticStreamsDisableUrb.c)
 *     Endpoint_StaticStreamsEnableUrbCompleteFromHcd @ 0x1C000F8E8 (Endpoint_StaticStreamsEnableUrbCompleteFromHcd.c)
 *     _UcxControllerCreate @ 0x1C0010410 (_UcxControllerCreate.c)
 *     Controller_SetIdStrings @ 0x1C0011990 (Controller_SetIdStrings.c)
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C0011FD0 (Controller_EvtDefaultIoInternalDeviceControl.c)
 *     Controller_EvtAddress0OwnershipIoInternalDeviceControl @ 0x1C00127B0 (Controller_EvtAddress0OwnershipIoInternalDeviceControl.c)
 *     Controller_QueryUsbCapability @ 0x1C0012CE0 (Controller_QueryUsbCapability.c)
 *     Controller_EnableForwardProgress @ 0x1C0013610 (Controller_EnableForwardProgress.c)
 *     Controller_GetCurrentFrameNumber @ 0x1C0013E88 (Controller_GetCurrentFrameNumber.c)
 *     Controller_EvtDefaultIoDeviceControl @ 0x1C0014360 (Controller_EvtDefaultIoDeviceControl.c)
 *     Controller_GetTransportCharacteristics @ 0x1C00144D8 (Controller_GetTransportCharacteristics.c)
 *     Controller_EvtTransportCharacteristicsChangeRegistrationIoDeviceControl @ 0x1C0014910 (Controller_EvtTransportCharacteristicsChangeRegistrationIoDeviceControl.c)
 *     Controller_RegisterTransportCharacteristicsChangeNotification @ 0x1C0014A18 (Controller_RegisterTransportCharacteristicsChangeNotification.c)
 *     Controller_UnregisterTransportCharacteristicsChangeNotification @ 0x1C0014DE0 (Controller_UnregisterTransportCharacteristicsChangeNotification.c)
 *     Controller_PurgeTransportChangeNotifications @ 0x1C00153BC (Controller_PurgeTransportChangeNotifications.c)
 *     StaticStreams_Create @ 0x1C0019C2C (StaticStreams_Create.c)
 *     _UcxStaticStreamsCreate @ 0x1C001A0F0 (_UcxStaticStreamsCreate.c)
 *     USBPORTStyle_UserGetBusStatistics0 @ 0x1C001A9A4 (USBPORTStyle_UserGetBusStatistics0.c)
 *     USBPORTStyle_LegacyGetUnicodeName @ 0x1C001B098 (USBPORTStyle_LegacyGetUnicodeName.c)
 *     USBPORTStyle_UsbFdoUserIoctl @ 0x1C001B2D4 (USBPORTStyle_UsbFdoUserIoctl.c)
 *     Wmi_Create @ 0x1C001FE20 (Wmi_Create.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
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
