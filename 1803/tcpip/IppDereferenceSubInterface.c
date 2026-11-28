/*
 * XREFs of IppDereferenceSubInterface @ 0x1C002F9A0
 * Callers:
 *     IppFlcReceivePacketsCore @ 0x1C0017480 (IppFlcReceivePacketsCore.c)
 *     IppFreePacket @ 0x1C0017FA0 (IppFreePacket.c)
 *     IpGetAllNeighborParameters @ 0x1C002F9D0 (IpGetAllNeighborParameters.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C002FAE0 (IpGetAllSubInterfaceParameters.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1C00307E4 (IppGetNextSubInterfaceOnInterface.c)
 *     IppFindNextHopAtDpc @ 0x1C0036D40 (IppFindNextHopAtDpc.c)
 *     IppCleanupNeighbor @ 0x1C0087404 (IppCleanupNeighbor.c)
 *     IppInitializeNeighbor @ 0x1C008B974 (IppInitializeNeighbor.c)
 *     IpFlcAddSubInterface @ 0x1C0146560 (IpFlcAddSubInterface.c)
 *     IpFlcDeleteSubInterface @ 0x1C0146AB0 (IpFlcDeleteSubInterface.c)
 *     IpSetAllSubInterfaceParameters @ 0x1C0147540 (IpSetAllSubInterfaceParameters.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C01480AC (IppCommitSetAllSubInterfaceParameters.c)
 *     IppInterfaceRundown @ 0x1C0149C14 (IppInterfaceRundown.c)
 *     IppValidateSetAllSubInterfaceParameters @ 0x1C014BB7C (IppValidateSetAllSubInterfaceParameters.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C0154B34 (IppClearForwardInjectionParametersAtDpc.c)
 *     IppInspectInjectForward @ 0x1C0155450 (IppInspectInjectForward.c)
 *     IppLoopbackIndicatePacketsToIpsServiceChain @ 0x1C0155704 (IppLoopbackIndicatePacketsToIpsServiceChain.c)
 *     IppInspectInjectReceiveEx @ 0x1C0155DF0 (IppInspectInjectReceiveEx.c)
 *     IpSetAllNeighborParameters @ 0x1C01578A0 (IpSetAllNeighborParameters.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0158488 (IppSetAllNeighborParametersHelper.c)
 *     IppBatchDpcRecvWorker @ 0x1C01620F4 (IppBatchDpcRecvWorker.c)
 *     IppInjectIpsPackets @ 0x1C0165540 (IppInjectIpsPackets.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0167AB4 (IppCommitSetAllMfeParameters.c)
 *     Ipv4SetAllRouteParameters @ 0x1C017D900 (Ipv4SetAllRouteParameters.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x1C01847F0 (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 *     Ipv6SetAllRouteParameters @ 0x1C01865C0 (Ipv6SetAllRouteParameters.c)
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x1C018B4C4 (Ipv6pHandleAnycastAdvertisementTimeout.c)
 * Callees:
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x1C0147F30 (IppCleanupSubInterfaceWorkerRoutine.c)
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
      IoQueueWorkItem(*((PIO_WORKITEM *)Context + 7), IppCleanupSubInterfaceWorkerRoutine, DelayedWorkQueue, Context);
    else
      IppCleanupSubInterfaceWorkerRoutine(IppDeviceObject, Context);
  }
  return v1;
}
