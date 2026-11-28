/*
 * XREFs of WPP_RECORDER_SF_d @ 0x1C0001520
 * Callers:
 *     DriverEntry @ 0x1C000189C (DriverEntry.c)
 *     RootHub_EvtIoDeviceControl @ 0x1C0002DC0 (RootHub_EvtIoDeviceControl.c)
 *     RootHub_StaticPdoSetup @ 0x1C0002E2C (RootHub_StaticPdoSetup.c)
 *     RootHub_AddUsbDeviceContext @ 0x1C0003994 (RootHub_AddUsbDeviceContext.c)
 *     RootHub_AddEndpoint @ 0x1C0003BCC (RootHub_AddEndpoint.c)
 *     _UcxRootHubCreate @ 0x1C00040B0 (_UcxRootHubCreate.c)
 *     RootHub_EvtControlTxHandler @ 0x1C0004DF0 (RootHub_EvtControlTxHandler.c)
 *     RootHub_Pdo_EvtPrepareHardware @ 0x1C0006060 (RootHub_Pdo_EvtPrepareHardware.c)
 *     RootHub_Pdo_QueryInterfaceAdd @ 0x1C0006AC0 (RootHub_Pdo_QueryInterfaceAdd.c)
 *     RootHub_EvtUSBDInterfaceRequest @ 0x1C0006DD0 (RootHub_EvtUSBDInterfaceRequest.c)
 *     UsbDevice_Create @ 0x1C0007FE0 (UsbDevice_Create.c)
 *     _UcxUsbDeviceCreate @ 0x1C0008A90 (_UcxUsbDeviceCreate.c)
 *     UsbDevice_RegisterCompositeDevice @ 0x1C000AADC (UsbDevice_RegisterCompositeDevice.c)
 *     UsbDevice_EvtTreePurgeIoInternalDeviceControl @ 0x1C000B220 (UsbDevice_EvtTreePurgeIoInternalDeviceControl.c)
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C000B430 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 *     UsbDevice_EvtFailMgmtIoInternalDeviceControl @ 0x1C000BED0 (UsbDevice_EvtFailMgmtIoInternalDeviceControl.c)
 *     DefaultEndpoint_Create @ 0x1C000C720 (DefaultEndpoint_Create.c)
 *     Endpoint_Create @ 0x1C000C8E0 (Endpoint_Create.c)
 *     _UcxEndpointCreate @ 0x1C000CF50 (_UcxEndpointCreate.c)
 *     Endpoint_StaticStreamsEnableUrb @ 0x1C000DA38 (Endpoint_StaticStreamsEnableUrb.c)
 *     Endpoint_StaticStreamsDisableUrb @ 0x1C000DEB4 (Endpoint_StaticStreamsDisableUrb.c)
 *     Endpoint_StaticStreamsEnableUrbCompleteFromHcd @ 0x1C000E928 (Endpoint_StaticStreamsEnableUrbCompleteFromHcd.c)
 *     _UcxControllerCreate @ 0x1C000F420 (_UcxControllerCreate.c)
 *     Controller_SetIdStrings @ 0x1C0010750 (Controller_SetIdStrings.c)
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C0010D10 (Controller_EvtDefaultIoInternalDeviceControl.c)
 *     Controller_EvtAddress0OwnershipIoInternalDeviceControl @ 0x1C00114B0 (Controller_EvtAddress0OwnershipIoInternalDeviceControl.c)
 *     Controller_QueryUsbCapability @ 0x1C0011940 (Controller_QueryUsbCapability.c)
 *     Controller_EnableForwardProgress @ 0x1C0012098 (Controller_EnableForwardProgress.c)
 *     Controller_GetCurrentFrameNumber @ 0x1C0012898 (Controller_GetCurrentFrameNumber.c)
 *     Controller_EvtDefaultIoDeviceControl @ 0x1C0012D30 (Controller_EvtDefaultIoDeviceControl.c)
 *     Controller_GetTransportCharacteristics @ 0x1C0012E94 (Controller_GetTransportCharacteristics.c)
 *     Controller_EvtTransportCharacteristicsChangeRegistrationIoDeviceControl @ 0x1C0013280 (Controller_EvtTransportCharacteristicsChangeRegistrationIoDeviceControl.c)
 *     Controller_RegisterTransportCharacteristicsChangeNotification @ 0x1C0013378 (Controller_RegisterTransportCharacteristicsChangeNotification.c)
 *     Controller_UnregisterTransportCharacteristicsChangeNotification @ 0x1C00136E4 (Controller_UnregisterTransportCharacteristicsChangeNotification.c)
 *     Controller_PurgeTransportChangeNotifications @ 0x1C0013C80 (Controller_PurgeTransportChangeNotifications.c)
 *     StaticStreams_Create @ 0x1C00183BC (StaticStreams_Create.c)
 *     _UcxStaticStreamsCreate @ 0x1C0018800 (_UcxStaticStreamsCreate.c)
 *     USBPORTStyle_UserGetBusStatistics0 @ 0x1C0019060 (USBPORTStyle_UserGetBusStatistics0.c)
 *     USBPORTStyle_LegacyGetUnicodeName @ 0x1C0019704 (USBPORTStyle_LegacyGetUnicodeName.c)
 *     USBPORTStyle_UsbFdoUserIoctl @ 0x1C0019930 (USBPORTStyle_UsbFdoUserIoctl.c)
 *     Wmi_Create @ 0x1C001E220 (Wmi_Create.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001E8A0 (_guard_dispatch_icall_nop.c)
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
