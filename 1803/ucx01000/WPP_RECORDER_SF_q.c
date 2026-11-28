/*
 * XREFs of WPP_RECORDER_SF_q @ 0x1C0001608
 * Callers:
 *     Ucx_EvtDriverUnload @ 0x1C0001E50 (Ucx_EvtDriverUnload.c)
 *     RootHub_AddEndpoint @ 0x1C0003AF4 (RootHub_AddEndpoint.c)
 *     RootHub_PortChanged @ 0x1C00044B0 (RootHub_PortChanged.c)
 *     RootHub_EvtControlTxHandler @ 0x1C0004C40 (RootHub_EvtControlTxHandler.c)
 *     RootHub_Pdo_DeviceMgmtIrpCompletion @ 0x1C00052B0 (RootHub_Pdo_DeviceMgmtIrpCompletion.c)
 *     RootHub_Pdo_EvtDeviceEnableWakeAtBus @ 0x1C0006370 (RootHub_Pdo_EvtDeviceEnableWakeAtBus.c)
 *     _UcxUsbDeviceRemoteWakeNotification @ 0x1C0008BA0 (_UcxUsbDeviceRemoteWakeNotification.c)
 *     UsbDevice_PendingOperationCompleteByEndpoint @ 0x1C0009080 (UsbDevice_PendingOperationCompleteByEndpoint.c)
 *     UsbDevice_ForwardEndpointsConfigureToHcd @ 0x1C0009330 (UsbDevice_ForwardEndpointsConfigureToHcd.c)
 *     UsbDevice_PendEndpointsConfigureDueToControllerReset @ 0x1C00093B0 (UsbDevice_PendEndpointsConfigureDueToControllerReset.c)
 *     UsbDevice_ForwardResetToHcd @ 0x1C0009440 (UsbDevice_ForwardResetToHcd.c)
 *     UsbDevice_PendResetRequestDueToControllerReset @ 0x1C00094C0 (UsbDevice_PendResetRequestDueToControllerReset.c)
 *     UsbDevice_ForwardDisableToHcd @ 0x1C0009550 (UsbDevice_ForwardDisableToHcd.c)
 *     UsbDevice_PendDisableRequestDueToControllerReset @ 0x1C00095D0 (UsbDevice_PendDisableRequestDueToControllerReset.c)
 *     UsbDevice_CompleteUsbDeviceStartToHub @ 0x1C0009660 (UsbDevice_CompleteUsbDeviceStartToHub.c)
 *     UsbDevice_CompleteUsbDevicePurgeToHub @ 0x1C00096E0 (UsbDevice_CompleteUsbDevicePurgeToHub.c)
 *     UsbDevice_CompleteUsbDeviceAbortToHub @ 0x1C0009760 (UsbDevice_CompleteUsbDeviceAbortToHub.c)
 *     UsbDevice_CompleteEnable @ 0x1C00097E0 (UsbDevice_CompleteEnable.c)
 *     UsbDevice_CompleteEndpointsConfigure @ 0x1C0009860 (UsbDevice_CompleteEndpointsConfigure.c)
 *     UsbDevice_CompleteResetIrp @ 0x1C00098D0 (UsbDevice_CompleteResetIrp.c)
 *     UsbDevice_ResetFromHub @ 0x1C0009988 (UsbDevice_ResetFromHub.c)
 *     UsbDevice_EndpointsConfigureFromHub @ 0x1C0009B34 (UsbDevice_EndpointsConfigureFromHub.c)
 *     UsbDevice_EndpointsConfigureCompleteFromHcd @ 0x1C0009CEC (UsbDevice_EndpointsConfigureCompleteFromHcd.c)
 *     UsbDevice_DefaultEndpointEnableCompleteFromHcd @ 0x1C0009E38 (UsbDevice_DefaultEndpointEnableCompleteFromHcd.c)
 *     UsbDevice_ResetCompleteFromHcd @ 0x1C0009F70 (UsbDevice_ResetCompleteFromHcd.c)
 *     UsbDevice_DisableFromHub @ 0x1C000A094 (UsbDevice_DisableFromHub.c)
 *     UsbDevice_PurgeFromHub @ 0x1C000A1D4 (UsbDevice_PurgeFromHub.c)
 *     UsbDevice_AbortFromHub @ 0x1C000A27C (UsbDevice_AbortFromHub.c)
 *     UsbDevice_RegisterCompositeDevice @ 0x1C000A4FC (UsbDevice_RegisterCompositeDevice.c)
 *     UsbDevice_RemoteWakeNotificationRequest @ 0x1C000AA14 (UsbDevice_RemoteWakeNotificationRequest.c)
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C000AE20 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 *     UsbDevice_EvtFailMgmtIoInternalDeviceControl @ 0x1C000B890 (UsbDevice_EvtFailMgmtIoInternalDeviceControl.c)
 *     DefaultEndpoint_Create @ 0x1C000C0F0 (DefaultEndpoint_Create.c)
 *     Endpoint_Create @ 0x1C000C2B0 (Endpoint_Create.c)
 *     _UcxEndpointNeedToCancelTransfers @ 0x1C000D1C0 (_UcxEndpointNeedToCancelTransfers.c)
 *     Endpoint_GetIsochPipeTransferPathDelaysUrb @ 0x1C000D9E8 (Endpoint_GetIsochPipeTransferPathDelaysUrb.c)
 *     _UcxControllerCreate @ 0x1C000E5A0 (_UcxControllerCreate.c)
 *     _UcxControllerSetFailed @ 0x1C000F700 (_UcxControllerSetFailed.c)
 *     Controller_AreSuperspeedStreamsSupported @ 0x1C00107D0 (Controller_AreSuperspeedStreamsSupported.c)
 *     Controller_QueryClearTtBufferOnAsyncTransferCancel @ 0x1C00108E4 (Controller_QueryClearTtBufferOnAsyncTransferCancel.c)
 *     Controller_QueryUsbCapability @ 0x1C0010A00 (Controller_QueryUsbCapability.c)
 *     Controller_StopIdleSynchronous @ 0x1C0011A10 (Controller_StopIdleSynchronous.c)
 *     UcxEndpointStateEntryFunc_Deleting @ 0x1C00167D0 (UcxEndpointStateEntryFunc_Deleting.c)
 *     UcxEndpointStateEntryFunc_DeletingStale @ 0x1C0016970 (UcxEndpointStateEntryFunc_DeletingStale.c)
 *     Usbd_BusQueryBusInformation @ 0x1C0016FB0 (Usbd_BusQueryBusInformation.c)
 *     StaticStreams_Create @ 0x1C001745C (StaticStreams_Create.c)
 *     Xrb_SelectInterfaceWithEndpointOffloadAllocate @ 0x1C00197D0 (Xrb_SelectInterfaceWithEndpointOffloadAllocate.c)
 *     Xrb_SelectConfigAllocateAndBuild @ 0x1C0019D60 (Xrb_SelectConfigAllocateAndBuild.c)
 *     Xrb_SelectInterfaceAllocateAndBuild @ 0x1C001A1A0 (Xrb_SelectInterfaceAllocateAndBuild.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001D2D0 (_guard_dispatch_icall_nop.c)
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
