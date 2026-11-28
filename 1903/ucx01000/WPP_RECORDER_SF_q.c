/*
 * XREFs of WPP_RECORDER_SF_q @ 0x1C0001624
 * Callers:
 *     Ucx_EvtDriverUnload @ 0x1C0001F70 (Ucx_EvtDriverUnload.c)
 *     RootHub_AddEndpoint @ 0x1C0003F5C (RootHub_AddEndpoint.c)
 *     RootHub_PortChanged @ 0x1C0004AC8 (RootHub_PortChanged.c)
 *     RootHub_EvtControlTxHandler @ 0x1C0005330 (RootHub_EvtControlTxHandler.c)
 *     RootHub_Pdo_DeviceMgmtIrpCompletion @ 0x1C0005A70 (RootHub_Pdo_DeviceMgmtIrpCompletion.c)
 *     RootHub_Pdo_EvtDeviceEnableWakeAtBus @ 0x1C0006CB0 (RootHub_Pdo_EvtDeviceEnableWakeAtBus.c)
 *     _UcxUsbDeviceRemoteWakeNotification @ 0x1C0009820 (_UcxUsbDeviceRemoteWakeNotification.c)
 *     UsbDevice_PendingOperationCompleteByEndpoint @ 0x1C0009D78 (UsbDevice_PendingOperationCompleteByEndpoint.c)
 *     UsbDevice_ForwardEndpointsConfigureToHcd @ 0x1C000A050 (UsbDevice_ForwardEndpointsConfigureToHcd.c)
 *     UsbDevice_PendEndpointsConfigureDueToControllerReset @ 0x1C000A0E0 (UsbDevice_PendEndpointsConfigureDueToControllerReset.c)
 *     UsbDevice_ForwardResetToHcd @ 0x1C000A180 (UsbDevice_ForwardResetToHcd.c)
 *     UsbDevice_PendResetRequestDueToControllerReset @ 0x1C000A210 (UsbDevice_PendResetRequestDueToControllerReset.c)
 *     UsbDevice_ForwardDisableToHcd @ 0x1C000A2B0 (UsbDevice_ForwardDisableToHcd.c)
 *     UsbDevice_PendDisableRequestDueToControllerReset @ 0x1C000A340 (UsbDevice_PendDisableRequestDueToControllerReset.c)
 *     UsbDevice_CompleteUsbDeviceStartToHub @ 0x1C000A3E0 (UsbDevice_CompleteUsbDeviceStartToHub.c)
 *     UsbDevice_CompleteUsbDevicePurgeToHub @ 0x1C000A470 (UsbDevice_CompleteUsbDevicePurgeToHub.c)
 *     UsbDevice_CompleteUsbDeviceAbortToHub @ 0x1C000A500 (UsbDevice_CompleteUsbDeviceAbortToHub.c)
 *     UsbDevice_CompleteEnable @ 0x1C000A590 (UsbDevice_CompleteEnable.c)
 *     UsbDevice_CompleteEndpointsConfigure @ 0x1C000A620 (UsbDevice_CompleteEndpointsConfigure.c)
 *     UsbDevice_CompleteResetIrp @ 0x1C000A6A0 (UsbDevice_CompleteResetIrp.c)
 *     UsbDevice_ResetFromHub @ 0x1C000A77C (UsbDevice_ResetFromHub.c)
 *     UsbDevice_EndpointsConfigureFromHub @ 0x1C000A944 (UsbDevice_EndpointsConfigureFromHub.c)
 *     UsbDevice_EndpointsConfigureCompleteFromHcd @ 0x1C000AB2C (UsbDevice_EndpointsConfigureCompleteFromHcd.c)
 *     UsbDevice_DefaultEndpointEnableCompleteFromHcd @ 0x1C000AE64 (UsbDevice_DefaultEndpointEnableCompleteFromHcd.c)
 *     UsbDevice_ResetCompleteFromHcd @ 0x1C000AFC0 (UsbDevice_ResetCompleteFromHcd.c)
 *     UsbDevice_DisableFromHub @ 0x1C000B0FC (UsbDevice_DisableFromHub.c)
 *     UsbDevice_StartFromHub @ 0x1C000B24C (UsbDevice_StartFromHub.c)
 *     UsbDevice_PurgeFromHub @ 0x1C000B300 (UsbDevice_PurgeFromHub.c)
 *     UsbDevice_AbortFromHub @ 0x1C000B3B8 (UsbDevice_AbortFromHub.c)
 *     UsbDevice_RegisterCompositeDevice @ 0x1C000B65C (UsbDevice_RegisterCompositeDevice.c)
 *     UsbDevice_RemoteWakeNotificationRequest @ 0x1C000BC28 (UsbDevice_RemoteWakeNotificationRequest.c)
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C000C0C0 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 *     UsbDevice_EvtFailMgmtIoInternalDeviceControl @ 0x1C000CB90 (UsbDevice_EvtFailMgmtIoInternalDeviceControl.c)
 *     DefaultEndpoint_Create @ 0x1C000D4F0 (DefaultEndpoint_Create.c)
 *     Endpoint_Create @ 0x1C000D6F0 (Endpoint_Create.c)
 *     _UcxEndpointNeedToCancelTransfers @ 0x1C000E6D0 (_UcxEndpointNeedToCancelTransfers.c)
 *     Endpoint_GetIsochPipeTransferPathDelaysUrb @ 0x1C000EFEC (Endpoint_GetIsochPipeTransferPathDelaysUrb.c)
 *     Endpoint_ResetNotificationTimer @ 0x1C000F120 (Endpoint_ResetNotificationTimer.c)
 *     _UcxControllerCreate @ 0x1C0010410 (_UcxControllerCreate.c)
 *     _UcxControllerSetFailed @ 0x1C00117F0 (_UcxControllerSetFailed.c)
 *     Controller_AreSuperspeedStreamsSupported @ 0x1C0012A40 (Controller_AreSuperspeedStreamsSupported.c)
 *     Controller_QueryClearTtBufferOnAsyncTransferCancel @ 0x1C0012B84 (Controller_QueryClearTtBufferOnAsyncTransferCancel.c)
 *     Controller_QueryUsbCapability @ 0x1C0012CE0 (Controller_QueryUsbCapability.c)
 *     Controller_StopIdleSynchronous @ 0x1C0014090 (Controller_StopIdleSynchronous.c)
 *     UcxEndpointStateEntryFunc_Deleting @ 0x1C0018EF0 (UcxEndpointStateEntryFunc_Deleting.c)
 *     UcxEndpointStateEntryFunc_DeletingStale @ 0x1C00190B0 (UcxEndpointStateEntryFunc_DeletingStale.c)
 *     Usbd_BusQueryBusInformation @ 0x1C00196F0 (Usbd_BusQueryBusInformation.c)
 *     StaticStreams_Create @ 0x1C0019C2C (StaticStreams_Create.c)
 *     Xrb_SelectInterfaceWithEndpointOffloadAllocate @ 0x1C001C1A0 (Xrb_SelectInterfaceWithEndpointOffloadAllocate.c)
 *     Xrb_SelectConfigAllocateAndBuild @ 0x1C001CA20 (Xrb_SelectConfigAllocateAndBuild.c)
 *     Xrb_SelectInterfaceAllocateAndBuild @ 0x1C001CEF0 (Xrb_SelectInterfaceAllocateAndBuild.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_q(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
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
      8LL,
      0LL);
  LOWORD(v12) = a4;
  return WppAutoLogTrace(a1, a2, a3, a5, v12, va);
}
