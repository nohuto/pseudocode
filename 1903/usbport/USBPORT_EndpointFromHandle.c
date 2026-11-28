/*
 * XREFs of USBPORT_EndpointFromHandle @ 0x1C000AE84
 * Callers:
 *     USBPORT_Core_iAbortEndpoint @ 0x1C0005000 (USBPORT_Core_iAbortEndpoint.c)
 *     USBPORT_Core_iCompleteTransfer @ 0x1C0005B50 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_CloneDevice @ 0x1C0005EFC (USBPORT_CloneDevice.c)
 *     USBPORT_ClosePipe @ 0x1C0006744 (USBPORT_ClosePipe.c)
 *     USBPORT_AbortAllTransfers @ 0x1C0006D68 (USBPORT_AbortAllTransfers.c)
 *     USBPORTBUSIF_AbortAllDevicePipes @ 0x1C0006E30 (USBPORTBUSIF_AbortAllDevicePipes.c)
 *     USBPORT_DeviceHasQueuedTransfers @ 0x1C0006FE8 (USBPORT_DeviceHasQueuedTransfers.c)
 *     USBPORT_Core_GetEndpointTransferCount @ 0x1C00070A0 (USBPORT_Core_GetEndpointTransferCount.c)
 *     USBPORT_Core_CompleteAbortRequest @ 0x1C00072CC (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORT_InitializeDevice @ 0x1C0009478 (USBPORT_InitializeDevice.c)
 *     USBPORT_AddPipeHandle @ 0x1C000A418 (USBPORT_AddPipeHandle.c)
 *     USBPORT_Core_iInsertPriorityTransfer @ 0x1C000AF84 (USBPORT_Core_iInsertPriorityTransfer.c)
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1C000C5BC (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x1C000C730 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x1C000F9F0 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C000FD60 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_iCheckAbortList @ 0x1C0013B40 (USBPORT_Core_iCheckAbortList.c)
 *     USBPORT_Core_iEndpointActive @ 0x1C0013F98 (USBPORT_Core_iEndpointActive.c)
 *     USBPORT_Core_iEndpointPaused @ 0x1C00150C4 (USBPORT_Core_iEndpointPaused.c)
 *     USBPORT_ProcessURB @ 0x1C0015A70 (USBPORT_ProcessURB.c)
 *     USBPORT_InternalOpenInterface @ 0x1C001F590 (USBPORT_InternalOpenInterface.c)
 *     USBPORTBUSIF_BusQueryDeviceInformation @ 0x1C00213F0 (USBPORTBUSIF_BusQueryDeviceInformation.c)
 *     USBPORTBUSIF_GetDevicePerformanceInfo @ 0x1C0035AF0 (USBPORTBUSIF_GetDevicePerformanceInfo.c)
 *     USBPORT_Split_iCancelParentTransfer @ 0x1C0037200 (USBPORT_Split_iCancelParentTransfer.c)
 *     USBPORTSVC_CompleteIsoTransfer @ 0x1C0037530 (USBPORTSVC_CompleteIsoTransfer.c)
 *     USBPORT_AxCsqRemoveIrp @ 0x1C00385A0 (USBPORT_AxCsqRemoveIrp.c)
 *     USBPORT_Ev_Rh_IntrEp_Close @ 0x1C003A7AC (USBPORT_Ev_Rh_IntrEp_Close.c)
 *     USBPORT_AllocateForwardProgressContext @ 0x1C003D200 (USBPORT_AllocateForwardProgressContext.c)
 *     USBPORT_SendCommandEx @ 0x1C003DF1C (USBPORT_SendCommandEx.c)
 *     USBPORT_RundownHostController @ 0x1C003F1B0 (USBPORT_RundownHostController.c)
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
