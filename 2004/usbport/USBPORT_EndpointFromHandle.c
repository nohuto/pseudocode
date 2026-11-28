/*
 * XREFs of USBPORT_EndpointFromHandle @ 0x1C000AF54
 * Callers:
 *     USBPORT_Core_iAbortEndpoint @ 0x1C0005044 (USBPORT_Core_iAbortEndpoint.c)
 *     USBPORT_Core_iCompleteTransfer @ 0x1C0005BB0 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_CloneDevice @ 0x1C0005F5C (USBPORT_CloneDevice.c)
 *     USBPORT_ClosePipe @ 0x1C00067A8 (USBPORT_ClosePipe.c)
 *     USBPORT_AbortAllTransfers @ 0x1C0006DCC (USBPORT_AbortAllTransfers.c)
 *     USBPORTBUSIF_AbortAllDevicePipes @ 0x1C0006E90 (USBPORTBUSIF_AbortAllDevicePipes.c)
 *     USBPORT_DeviceHasQueuedTransfers @ 0x1C0007048 (USBPORT_DeviceHasQueuedTransfers.c)
 *     USBPORT_Core_GetEndpointTransferCount @ 0x1C0007100 (USBPORT_Core_GetEndpointTransferCount.c)
 *     USBPORT_Core_CompleteAbortRequest @ 0x1C0007334 (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORT_InitializeDevice @ 0x1C000950C (USBPORT_InitializeDevice.c)
 *     USBPORT_AddPipeHandle @ 0x1C000A4DC (USBPORT_AddPipeHandle.c)
 *     USBPORT_Core_iInsertPriorityTransfer @ 0x1C000B058 (USBPORT_Core_iInsertPriorityTransfer.c)
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1C000C69C (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x1C000C820 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x1C000F740 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C000FAB0 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_iCheckAbortList @ 0x1C00133D0 (USBPORT_Core_iCheckAbortList.c)
 *     USBPORT_Core_iEndpointActive @ 0x1C0013830 (USBPORT_Core_iEndpointActive.c)
 *     USBPORT_Core_iEndpointPaused @ 0x1C0014970 (USBPORT_Core_iEndpointPaused.c)
 *     USBPORT_ProcessURB @ 0x1C0015320 (USBPORT_ProcessURB.c)
 *     USBPORT_InternalOpenInterface @ 0x1C001EFC0 (USBPORT_InternalOpenInterface.c)
 *     USBPORTBUSIF_BusQueryDeviceInformation @ 0x1C0020DF0 (USBPORTBUSIF_BusQueryDeviceInformation.c)
 *     USBPORTBUSIF_GetDevicePerformanceInfo @ 0x1C0034F60 (USBPORTBUSIF_GetDevicePerformanceInfo.c)
 *     USBPORT_Split_iCancelParentTransfer @ 0x1C0036668 (USBPORT_Split_iCancelParentTransfer.c)
 *     USBPORTSVC_CompleteIsoTransfer @ 0x1C00369A0 (USBPORTSVC_CompleteIsoTransfer.c)
 *     USBPORT_AxCsqRemoveIrp @ 0x1C0037A40 (USBPORT_AxCsqRemoveIrp.c)
 *     USBPORT_Ev_Rh_IntrEp_Close @ 0x1C0039C40 (USBPORT_Ev_Rh_IntrEp_Close.c)
 *     USBPORT_AllocateForwardProgressContext @ 0x1C003C6A0 (USBPORT_AllocateForwardProgressContext.c)
 *     USBPORT_SendCommandEx @ 0x1C003D3BC (USBPORT_SendCommandEx.c)
 *     USBPORT_RundownHostController @ 0x1C003E668 (USBPORT_RundownHostController.c)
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
