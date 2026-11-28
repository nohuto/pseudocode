/*
 * XREFs of USBPORT_ReleaseEpListLock @ 0x1C000B1E4
 * Callers:
 *     USBPORT_Core_WalkEndpointList @ 0x1C0004800 (USBPORT_Core_WalkEndpointList.c)
 *     USBPORT_Core_FlushController @ 0x1C0004A5C (USBPORT_Core_FlushController.c)
 *     USBPORT_AxQueueAbortRequest @ 0x1C0004E1C (USBPORT_AxQueueAbortRequest.c)
 *     USBPORT_ClosePipe @ 0x1C000604C (USBPORT_ClosePipe.c)
 *     USBPORT_AbortAllTransfers @ 0x1C0006654 (USBPORT_AbortAllTransfers.c)
 *     USBPORT_Core_GetEndpointTransferCount @ 0x1C0006980 (USBPORT_Core_GetEndpointTransferCount.c)
 *     USBPORT_TxCsqCompleteCanceledIrp @ 0x1C0006B40 (USBPORT_TxCsqCompleteCanceledIrp.c)
 *     USBPORT_SetGlobalEndpointStateAndWait @ 0x1C000C600 (USBPORT_SetGlobalEndpointStateAndWait.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C000DF10 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_Core_QueueTransferUrb @ 0x1C000EC80 (USBPORT_Core_QueueTransferUrb.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x1C000FDD0 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C0010130 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_UsbMapDpc_Worker @ 0x1C00108A0 (USBPORT_Core_UsbMapDpc_Worker.c)
 *     USBPORT_Core_UsbHcIntDpc_Worker @ 0x1C0011250 (USBPORT_Core_UsbHcIntDpc_Worker.c)
 *     USBPORT_Xdpc_End @ 0x1C0012530 (USBPORT_Xdpc_End.c)
 *     USBPORT_Core_FlushCompletedAborts @ 0x1C00127A0 (USBPORT_Core_FlushCompletedAborts.c)
 *     USBPORT_Core_iIrpCsqCompleteDoneTransfer @ 0x1C0012C00 (USBPORT_Core_iIrpCsqCompleteDoneTransfer.c)
 *     USBPORT_Xdpc_Worker_HcIntDpc @ 0x1C00171E0 (USBPORT_Xdpc_Worker_HcIntDpc.c)
 *     USBPORT_Xdpc_Worker_MapDpc @ 0x1C0017930 (USBPORT_Xdpc_Worker_MapDpc.c)
 *     USBPORT_Xdpc_Worker_IocDpc @ 0x1C0017BA0 (USBPORT_Xdpc_Worker_IocDpc.c)
 *     USBPORT_Xdpc_Worker_DoneDpc @ 0x1C0017E10 (USBPORT_Xdpc_Worker_DoneDpc.c)
 *     USBPORT_Xdpc_Enable @ 0x1C001C2F8 (USBPORT_Xdpc_Enable.c)
 *     USBPORT_Xdpc_InitDpc @ 0x1C001CFD0 (USBPORT_Xdpc_InitDpc.c)
 *     USBPORT_Xdpc_Disable @ 0x1C0032A08 (USBPORT_Xdpc_Disable.c)
 *     USBPORT_Xdpc_Signal @ 0x1C0032AAC (USBPORT_Xdpc_Signal.c)
 *     USBPORT_HcReset @ 0x1C0033BF8 (USBPORT_HcReset.c)
 *     USBPORT_ReferenceAllEndpoints @ 0x1C0034740 (USBPORT_ReferenceAllEndpoints.c)
 *     USBPORT_AxCsqCompleteCanceledIrp @ 0x1C00380E0 (USBPORT_AxCsqCompleteCanceledIrp.c)
 *     USBPORT_AxCsqReleaseLock @ 0x1C00385C0 (USBPORT_AxCsqReleaseLock.c)
 *     USBPORT_ClearTtCommandCallback @ 0x1C003D8A0 (USBPORT_ClearTtCommandCallback.c)
 *     USBPORT_UserGetBandwidthInformation @ 0x1C004084C (USBPORT_UserGetBandwidthInformation.c)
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
