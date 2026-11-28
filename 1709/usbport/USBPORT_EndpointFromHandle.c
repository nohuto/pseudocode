/*
 * XREFs of USBPORT_EndpointFromHandle @ 0x1C001B024
 * Callers:
 *     USBPORT_CloneDevice @ 0x1C00045F0 (USBPORT_CloneDevice.c)
 *     USBPORT_ClosePipe @ 0x1C0004FE4 (USBPORT_ClosePipe.c)
 *     USBPORT_AbortAllTransfers @ 0x1C0005894 (USBPORT_AbortAllTransfers.c)
 *     USBPORTBUSIF_AbortAllDevicePipes @ 0x1C0005960 (USBPORTBUSIF_AbortAllDevicePipes.c)
 *     USBPORT_DeviceHasQueuedTransfers @ 0x1C0005B0C (USBPORT_DeviceHasQueuedTransfers.c)
 *     USBPORT_Core_GetEndpointTransferCount @ 0x1C0005BC8 (USBPORT_Core_GetEndpointTransferCount.c)
 *     USBPORT_Core_iAbortEndpoint @ 0x1C0006D4C (USBPORT_Core_iAbortEndpoint.c)
 *     USBPORT_Core_iCompleteTransfer @ 0x1C0007A04 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_Core_CompleteAbortRequest @ 0x1C000808C (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORTBUSIF_BusQueryDeviceInformation @ 0x1C0009920 (USBPORTBUSIF_BusQueryDeviceInformation.c)
 *     USBPORT_ProcessURB @ 0x1C000D550 (USBPORT_ProcessURB.c)
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1C00102BC (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x1C0010690 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORT_Core_iCheckAbortList @ 0x1C0012E20 (USBPORT_Core_iCheckAbortList.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x1C0014C40 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C00182F0 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_iEndpointActive @ 0x1C001A5BC (USBPORT_Core_iEndpointActive.c)
 *     USBPORT_AddPipeHandle @ 0x1C001AF84 (USBPORT_AddPipeHandle.c)
 *     USBPORT_InternalOpenInterface @ 0x1C001BEC8 (USBPORT_InternalOpenInterface.c)
 *     USBPORT_Core_iEndpointPaused @ 0x1C001CFEC (USBPORT_Core_iEndpointPaused.c)
 *     USBPORT_InitializeDevice @ 0x1C001EBB4 (USBPORT_InitializeDevice.c)
 *     USBPORTBUSIF_GetDevicePerformanceInfo @ 0x1C00331F0 (USBPORTBUSIF_GetDevicePerformanceInfo.c)
 *     USBPORT_Split_iCancelParentTransfer @ 0x1C0034888 (USBPORT_Split_iCancelParentTransfer.c)
 *     USBPORTSVC_CompleteIsoTransfer @ 0x1C0034BB0 (USBPORTSVC_CompleteIsoTransfer.c)
 *     USBPORT_AxCsqRemoveIrp @ 0x1C0035BC0 (USBPORT_AxCsqRemoveIrp.c)
 *     USBPORT_Ev_Rh_IntrEp_Close @ 0x1C0037D34 (USBPORT_Ev_Rh_IntrEp_Close.c)
 *     USBPORT_AllocateForwardProgressContext @ 0x1C003A5E0 (USBPORT_AllocateForwardProgressContext.c)
 *     USBPORT_SendCommandEx @ 0x1C003B3E4 (USBPORT_SendCommandEx.c)
 *     USBPORT_RundownHostController @ 0x1C003C458 (USBPORT_RundownHostController.c)
 * Callees:
 *     <none>
 */

ULONG_PTR __fastcall USBPORT_EndpointFromHandle(ULONG_PTR BugCheckParameter2)
{
  ULONG_PTR result; // rax

  if ( *(_DWORD *)(BugCheckParameter2 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, BugCheckParameter2, 0x66725045uLL, 0LL);
  result = *(_QWORD *)(BugCheckParameter2 + 24);
  if ( *(_DWORD *)(result + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, result, 0x50456368uLL, 0LL);
  return result;
}
