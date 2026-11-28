/*
 * XREFs of WPP_RECORDER_SF_q @ 0x1C0001624
 * Callers:
 *     Ucx_EvtDriverUnload @ 0x1C0001EC0 (Ucx_EvtDriverUnload.c)
 *     RootHub_AddEndpoint @ 0x1C0003BCC (RootHub_AddEndpoint.c)
 *     RootHub_PortChanged @ 0x1C00045C8 (RootHub_PortChanged.c)
 *     RootHub_EvtControlTxHandler @ 0x1C0004DF0 (RootHub_EvtControlTxHandler.c)
 *     RootHub_Pdo_DeviceMgmtIrpCompletion @ 0x1C0005490 (RootHub_Pdo_DeviceMgmtIrpCompletion.c)
 *     RootHub_Pdo_EvtDeviceEnableWakeAtBus @ 0x1C0006620 (RootHub_Pdo_EvtDeviceEnableWakeAtBus.c)
 *     _UcxUsbDeviceRemoteWakeNotification @ 0x1C0008F70 (_UcxUsbDeviceRemoteWakeNotification.c)
 *     UsbDevice_PendingOperationCompleteByEndpoint @ 0x1C0009468 (UsbDevice_PendingOperationCompleteByEndpoint.c)
 *     UsbDevice_ForwardEndpointsConfigureToHcd @ 0x1C0009720 (UsbDevice_ForwardEndpointsConfigureToHcd.c)
 *     UsbDevice_PendEndpointsConfigureDueToControllerReset @ 0x1C00097A0 (UsbDevice_PendEndpointsConfigureDueToControllerReset.c)
 *     UsbDevice_ForwardResetToHcd @ 0x1C0009830 (UsbDevice_ForwardResetToHcd.c)
 *     UsbDevice_PendResetRequestDueToControllerReset @ 0x1C00098B0 (UsbDevice_PendResetRequestDueToControllerReset.c)
 *     UsbDevice_ForwardDisableToHcd @ 0x1C0009940 (UsbDevice_ForwardDisableToHcd.c)
 *     UsbDevice_PendDisableRequestDueToControllerReset @ 0x1C00099C0 (UsbDevice_PendDisableRequestDueToControllerReset.c)
 *     UsbDevice_CompleteUsbDeviceStartToHub @ 0x1C0009A50 (UsbDevice_CompleteUsbDeviceStartToHub.c)
 *     UsbDevice_CompleteUsbDevicePurgeToHub @ 0x1C0009AD0 (UsbDevice_CompleteUsbDevicePurgeToHub.c)
 *     UsbDevice_CompleteUsbDeviceAbortToHub @ 0x1C0009B50 (UsbDevice_CompleteUsbDeviceAbortToHub.c)
 *     UsbDevice_CompleteEnable @ 0x1C0009BD0 (UsbDevice_CompleteEnable.c)
 *     UsbDevice_CompleteEndpointsConfigure @ 0x1C0009C50 (UsbDevice_CompleteEndpointsConfigure.c)
 *     UsbDevice_CompleteResetIrp @ 0x1C0009CC0 (UsbDevice_CompleteResetIrp.c)
 *     UsbDevice_ResetFromHub @ 0x1C0009D8C (UsbDevice_ResetFromHub.c)
 *     UsbDevice_EndpointsConfigureFromHub @ 0x1C0009F44 (UsbDevice_EndpointsConfigureFromHub.c)
 *     UsbDevice_EndpointsConfigureCompleteFromHcd @ 0x1C000A0FC (UsbDevice_EndpointsConfigureCompleteFromHcd.c)
 *     UsbDevice_DefaultEndpointEnableCompleteFromHcd @ 0x1C000A404 (UsbDevice_DefaultEndpointEnableCompleteFromHcd.c)
 *     UsbDevice_ResetCompleteFromHcd @ 0x1C000A540 (UsbDevice_ResetCompleteFromHcd.c)
 *     UsbDevice_DisableFromHub @ 0x1C000A664 (UsbDevice_DisableFromHub.c)
 *     UsbDevice_PurgeFromHub @ 0x1C000A7A4 (UsbDevice_PurgeFromHub.c)
 *     UsbDevice_AbortFromHub @ 0x1C000A84C (UsbDevice_AbortFromHub.c)
 *     UsbDevice_RegisterCompositeDevice @ 0x1C000AADC (UsbDevice_RegisterCompositeDevice.c)
 *     UsbDevice_RemoteWakeNotificationRequest @ 0x1C000B018 (UsbDevice_RemoteWakeNotificationRequest.c)
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C000B430 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 *     UsbDevice_EvtFailMgmtIoInternalDeviceControl @ 0x1C000BED0 (UsbDevice_EvtFailMgmtIoInternalDeviceControl.c)
 *     DefaultEndpoint_Create @ 0x1C000C720 (DefaultEndpoint_Create.c)
 *     Endpoint_Create @ 0x1C000C8E0 (Endpoint_Create.c)
 *     _UcxEndpointNeedToCancelTransfers @ 0x1C000D830 (_UcxEndpointNeedToCancelTransfers.c)
 *     Endpoint_GetIsochPipeTransferPathDelaysUrb @ 0x1C000E0B4 (Endpoint_GetIsochPipeTransferPathDelaysUrb.c)
 *     Endpoint_ResetNotificationTimer @ 0x1C000E1E0 (Endpoint_ResetNotificationTimer.c)
 *     _UcxControllerCreate @ 0x1C000F420 (_UcxControllerCreate.c)
 *     _UcxControllerSetFailed @ 0x1C00105E0 (_UcxControllerSetFailed.c)
 *     Controller_AreSuperspeedStreamsSupported @ 0x1C0011710 (Controller_AreSuperspeedStreamsSupported.c)
 *     Controller_QueryClearTtBufferOnAsyncTransferCancel @ 0x1C0011824 (Controller_QueryClearTtBufferOnAsyncTransferCancel.c)
 *     Controller_QueryUsbCapability @ 0x1C0011940 (Controller_QueryUsbCapability.c)
 *     Controller_StopIdleSynchronous @ 0x1C0012A70 (Controller_StopIdleSynchronous.c)
 *     UcxEndpointStateEntryFunc_Deleting @ 0x1C0017730 (UcxEndpointStateEntryFunc_Deleting.c)
 *     UcxEndpointStateEntryFunc_DeletingStale @ 0x1C00178E0 (UcxEndpointStateEntryFunc_DeletingStale.c)
 *     Usbd_BusQueryBusInformation @ 0x1C0017F10 (Usbd_BusQueryBusInformation.c)
 *     StaticStreams_Create @ 0x1C00183BC (StaticStreams_Create.c)
 *     Xrb_SelectInterfaceWithEndpointOffloadAllocate @ 0x1C001A790 (Xrb_SelectInterfaceWithEndpointOffloadAllocate.c)
 *     Xrb_SelectConfigAllocateAndBuild @ 0x1C001AFB0 (Xrb_SelectConfigAllocateAndBuild.c)
 *     Xrb_SelectInterfaceAllocateAndBuild @ 0x1C001B3F0 (Xrb_SelectInterfaceAllocateAndBuild.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001E8A0 (_guard_dispatch_icall_nop.c)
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
