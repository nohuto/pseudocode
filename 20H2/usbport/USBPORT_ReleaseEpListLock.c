/*
 * XREFs of USBPORT_ReleaseEpListLock @ 0x1C000AE88
 * Callers:
 *     USBPORT_Core_WalkEndpointList @ 0x1C000493C (USBPORT_Core_WalkEndpointList.c)
 *     USBPORT_Core_FlushController @ 0x1C0004B9C (USBPORT_Core_FlushController.c)
 *     USBPORT_AxQueueAbortRequest @ 0x1C0004F74 (USBPORT_AxQueueAbortRequest.c)
 *     USBPORT_TxCsqCompleteCanceledIrp @ 0x1C0005890 (USBPORT_TxCsqCompleteCanceledIrp.c)
 *     USBPORT_ClosePipe @ 0x1C00067A8 (USBPORT_ClosePipe.c)
 *     USBPORT_AbortAllTransfers @ 0x1C0006DCC (USBPORT_AbortAllTransfers.c)
 *     USBPORT_Core_GetEndpointTransferCount @ 0x1C0007100 (USBPORT_Core_GetEndpointTransferCount.c)
 *     USBPORT_SetGlobalEndpointStateAndWait @ 0x1C000C18C (USBPORT_SetGlobalEndpointStateAndWait.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C000DBF0 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_Core_QueueTransferUrb @ 0x1C000E980 (USBPORT_Core_QueueTransferUrb.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x1C000F740 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C000FAB0 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_UsbMapDpc_Worker @ 0x1C00101F0 (USBPORT_Core_UsbMapDpc_Worker.c)
 *     USBPORT_Core_UsbHcIntDpc_Worker @ 0x1C0010940 (USBPORT_Core_UsbHcIntDpc_Worker.c)
 *     USBPORT_Xdpc_End @ 0x1C00119B0 (USBPORT_Xdpc_End.c)
 *     USBPORT_Core_FlushCompletedAborts @ 0x1C0011C20 (USBPORT_Core_FlushCompletedAborts.c)
 *     USBPORT_Core_iIrpCsqCompleteDoneTransfer @ 0x1C0012080 (USBPORT_Core_iIrpCsqCompleteDoneTransfer.c)
 *     USBPORT_Xdpc_Worker_HcIntDpc @ 0x1C0016C90 (USBPORT_Xdpc_Worker_HcIntDpc.c)
 *     USBPORT_Xdpc_Worker_MapDpc @ 0x1C0017410 (USBPORT_Xdpc_Worker_MapDpc.c)
 *     USBPORT_Xdpc_Worker_IocDpc @ 0x1C0017690 (USBPORT_Xdpc_Worker_IocDpc.c)
 *     USBPORT_Xdpc_Worker_DoneDpc @ 0x1C0017920 (USBPORT_Xdpc_Worker_DoneDpc.c)
 *     USBPORT_Xdpc_Enable @ 0x1C001B8F4 (USBPORT_Xdpc_Enable.c)
 *     USBPORT_Xdpc_InitDpc @ 0x1C001C630 (USBPORT_Xdpc_InitDpc.c)
 *     USBPORT_Core_DetectActiveUrb @ 0x1C0022470 (USBPORT_Core_DetectActiveUrb.c)
 *     USBPORT_Xdpc_Disable @ 0x1C0031D3C (USBPORT_Xdpc_Disable.c)
 *     USBPORT_Xdpc_Signal @ 0x1C0031DE0 (USBPORT_Xdpc_Signal.c)
 *     USBPORT_HcReset @ 0x1C0032F38 (USBPORT_HcReset.c)
 *     USBPORT_ReferenceAllEndpoints @ 0x1C0033AAC (USBPORT_ReferenceAllEndpoints.c)
 *     USBPORT_AxCsqCompleteCanceledIrp @ 0x1C00374D0 (USBPORT_AxCsqCompleteCanceledIrp.c)
 *     USBPORT_AxCsqReleaseLock @ 0x1C00379C0 (USBPORT_AxCsqReleaseLock.c)
 *     USBPORT_ClearTtCommandCallback @ 0x1C003CCD0 (USBPORT_ClearTtCommandCallback.c)
 *     USBPORT_UserGetBandwidthInformation @ 0x1C003FCA4 (USBPORT_UserGetBandwidthInformation.c)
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
