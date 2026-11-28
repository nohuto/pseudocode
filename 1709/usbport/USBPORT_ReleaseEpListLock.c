/*
 * XREFs of USBPORT_ReleaseEpListLock @ 0x1C001ABC0
 * Callers:
 *     USBPORT_Core_WalkEndpointList @ 0x1C00041D8 (USBPORT_Core_WalkEndpointList.c)
 *     USBPORT_ClosePipe @ 0x1C0004FE4 (USBPORT_ClosePipe.c)
 *     USBPORT_AbortAllTransfers @ 0x1C0005894 (USBPORT_AbortAllTransfers.c)
 *     USBPORT_Core_GetEndpointTransferCount @ 0x1C0005BC8 (USBPORT_Core_GetEndpointTransferCount.c)
 *     USBPORT_Core_FlushController @ 0x1C00068A0 (USBPORT_Core_FlushController.c)
 *     USBPORT_AxQueueAbortRequest @ 0x1C0006C84 (USBPORT_AxQueueAbortRequest.c)
 *     USBPORT_TxCsqCompleteCanceledIrp @ 0x1C0007380 (USBPORT_TxCsqCompleteCanceledIrp.c)
 *     USBPORT_SetGlobalEndpointStateAndWait @ 0x1C00100B0 (USBPORT_SetGlobalEndpointStateAndWait.c)
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1C00102BC (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_Xdpc_Worker_DoneDpc @ 0x1C00130B0 (USBPORT_Xdpc_Worker_DoneDpc.c)
 *     USBPORT_Core_iIrpCsqCompleteDoneTransfer @ 0x1C0013310 (USBPORT_Core_iIrpCsqCompleteDoneTransfer.c)
 *     USBPORT_Xdpc_Worker_IocDpc @ 0x1C00149E0 (USBPORT_Xdpc_Worker_IocDpc.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x1C0014C40 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_Xdpc_Worker_MapDpc @ 0x1C0015240 (USBPORT_Xdpc_Worker_MapDpc.c)
 *     USBPORT_Core_UsbMapDpc_Worker @ 0x1C00154A0 (USBPORT_Core_UsbMapDpc_Worker.c)
 *     USBPORT_Xdpc_Worker_HcIntDpc @ 0x1C0016260 (USBPORT_Xdpc_Worker_HcIntDpc.c)
 *     USBPORT_Core_UsbHcIntDpc_Worker @ 0x1C00164C0 (USBPORT_Core_UsbHcIntDpc_Worker.c)
 *     USBPORT_Xdpc_End @ 0x1C0017D20 (USBPORT_Xdpc_End.c)
 *     USBPORT_Core_FlushCompletedAborts @ 0x1C0017F80 (USBPORT_Core_FlushCompletedAborts.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C00182F0 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C0019120 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_OpenEndpoint @ 0x1C0019E90 (USBPORT_OpenEndpoint.c)
 *     USBPORT_AllocateBandwidthUSB20 @ 0x1C001A794 (USBPORT_AllocateBandwidthUSB20.c)
 *     USBPORT_Xdpc_InitDpc @ 0x1C001B518 (USBPORT_Xdpc_InitDpc.c)
 *     USBPORT_Xdpc_Enable @ 0x1C001B668 (USBPORT_Xdpc_Enable.c)
 *     USBPORT_Xdpc_Disable @ 0x1C002FD08 (USBPORT_Xdpc_Disable.c)
 *     USBPORT_Xdpc_Signal @ 0x1C002FDAC (USBPORT_Xdpc_Signal.c)
 *     USBPORT_HcReset @ 0x1C0030E5C (USBPORT_HcReset.c)
 *     USBPORT_ReferenceAllEndpoints @ 0x1C00318CC (USBPORT_ReferenceAllEndpoints.c)
 *     USBPORT_AxCsqCompleteCanceledIrp @ 0x1C0035670 (USBPORT_AxCsqCompleteCanceledIrp.c)
 *     USBPORT_AxCsqReleaseLock @ 0x1C0035B40 (USBPORT_AxCsqReleaseLock.c)
 *     USBPORT_ClearTtCommandCallback @ 0x1C003AC00 (USBPORT_ClearTtCommandCallback.c)
 *     USBPORT_UserGetBandwidthInformation @ 0x1C003DA18 (USBPORT_UserGetBandwidthInformation.c)
 * Callees:
 *     <none>
 */

void __fastcall USBPORT_ReleaseEpListLock(__int64 a1, KIRQL a2)
{
  ULONG_PTR v2; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  *(_DWORD *)(v2 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 4608), a2);
}
