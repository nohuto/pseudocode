/*
 * XREFs of IppDereferenceSubInterface @ 0x1C005865C
 * Callers:
 *     IppFlcReceivePacketsCore @ 0x1C0037310 (IppFlcReceivePacketsCore.c)
 *     IppFreePacket @ 0x1C00389E0 (IppFreePacket.c)
 *     IpGetAllNeighborParameters @ 0x1C0057250 (IpGetAllNeighborParameters.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C0059C00 (IpGetAllSubInterfaceParameters.c)
 *     IppInitializeNeighbor @ 0x1C005A5EC (IppInitializeNeighbor.c)
 *     IppCleanupNeighbor @ 0x1C005AD70 (IppCleanupNeighbor.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1C0087850 (IppGetNextSubInterfaceOnInterface.c)
 *     IpFlcAddSubInterface @ 0x1C014F130 (IpFlcAddSubInterface.c)
 *     IpFlcDeleteSubInterface @ 0x1C014F650 (IpFlcDeleteSubInterface.c)
 *     IpSetAllSubInterfaceParameters @ 0x1C0150070 (IpSetAllSubInterfaceParameters.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C0150770 (IppCommitSetAllSubInterfaceParameters.c)
 *     IppInterfaceRundown @ 0x1C01527E8 (IppInterfaceRundown.c)
 *     IppValidateSetAllSubInterfaceParameters @ 0x1C0154ADC (IppValidateSetAllSubInterfaceParameters.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C015E43C (IppClearForwardInjectionParametersAtDpc.c)
 *     IppInspectInjectForward @ 0x1C015EFC0 (IppInspectInjectForward.c)
 *     IppInspectInjectReceiveEx @ 0x1C015F720 (IppInspectInjectReceiveEx.c)
 *     IpSetAllNeighborParameters @ 0x1C0161300 (IpSetAllNeighborParameters.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0162200 (IppSetAllNeighborParametersHelper.c)
 *     IppBatchDpcRecvWorker @ 0x1C016AFCC (IppBatchDpcRecvWorker.c)
 *     IppLbIndicatePacketsToIpsServiceChain @ 0x1C016BFE4 (IppLbIndicatePacketsToIpsServiceChain.c)
 *     IppInjectIpsPackets @ 0x1C01708CC (IppInjectIpsPackets.c)
 *     IppIpsL2ForwardPackets @ 0x1C0171018 (IppIpsL2ForwardPackets.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0174A20 (IppCommitSetAllMfeParameters.c)
 *     Ipv4SetAllRouteParameters @ 0x1C018C680 (Ipv4SetAllRouteParameters.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x1C01945F8 (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 *     Ipv6SetAllRouteParameters @ 0x1C0196050 (Ipv6SetAllRouteParameters.c)
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x1C019B17C (Ipv6pHandleAnycastAdvertisementTimeout.c)
 * Callees:
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x1C0001D80 (IppCleanupSubInterfaceWorkerRoutine.c)
 */

__int64 __fastcall IppDereferenceSubInterface(PVOID Context)
{
  unsigned __int32 v1; // ebx

  if ( *((int *)Context + 1) <= 0 )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement((volatile signed __int32 *)Context + 1);
  if ( !v1 )
  {
    if ( KeGetCurrentIrql() )
      IoQueueWorkItem(
        *((PIO_WORKITEM *)Context + 7),
        (PIO_WORKITEM_ROUTINE)IppCleanupSubInterfaceWorkerRoutine,
        DelayedWorkQueue,
        Context);
    else
      IppCleanupSubInterfaceWorkerRoutine(IppDeviceObject, Context);
  }
  return v1;
}
