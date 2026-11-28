/*
 * XREFs of USBPORT_TxAcquireLock @ 0x1C000AE00
 * Callers:
 *     USBPORT_TxCsqCompleteCanceledIrp @ 0x1C0005830 (USBPORT_TxCsqCompleteCanceledIrp.c)
 *     USBPORT_ClosePipe @ 0x1C0006744 (USBPORT_ClosePipe.c)
 *     USBPORT_AbortAllTransfers @ 0x1C0006D68 (USBPORT_AbortAllTransfers.c)
 *     USBPORT_RhIntrEp_CompleteCanceled_TxqIrp @ 0x1C00076F0 (USBPORT_RhIntrEp_CompleteCanceled_TxqIrp.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x1C000F9F0 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C000FD60 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_FlushCompletedAborts @ 0x1C00123A0 (USBPORT_Core_FlushCompletedAborts.c)
 *     USBPORT_Xdpc_Worker_HcIntDpc @ 0x1C0017580 (USBPORT_Xdpc_Worker_HcIntDpc.c)
 *     USBPORT_Xdpc_Worker_MapDpc @ 0x1C0017C50 (USBPORT_Xdpc_Worker_MapDpc.c)
 *     USBPORT_Xdpc_Worker_IocDpc @ 0x1C0017E30 (USBPORT_Xdpc_Worker_IocDpc.c)
 *     USBPORT_Xdpc_Worker_DoneDpc @ 0x1C0018010 (USBPORT_Xdpc_Worker_DoneDpc.c)
 *     USBPORT_Xdpc_Enable @ 0x1C001C324 (USBPORT_Xdpc_Enable.c)
 *     USBPORT_Xdpc_InitDpc @ 0x1C001D048 (USBPORT_Xdpc_InitDpc.c)
 *     USBPORT_Xdpc_Disable @ 0x1C003291C (USBPORT_Xdpc_Disable.c)
 *     USBPORT_Xdpc_Signal @ 0x1C00329C0 (USBPORT_Xdpc_Signal.c)
 *     USBPORT_AxCsqAcquireLock @ 0x1C0037FB0 (USBPORT_AxCsqAcquireLock.c)
 *     USBPORT_AxCsqCompleteCanceledIrp @ 0x1C0038030 (USBPORT_AxCsqCompleteCanceledIrp.c)
 *     USBPORTSVC_Rh_Complete @ 0x1C003A620 (USBPORTSVC_Rh_Complete.c)
 *     USBPORT_ClearTtCommandCallback @ 0x1C003D830 (USBPORT_ClearTtCommandCallback.c)
 * Callees:
 *     USBPORT_AcquireEpListLock @ 0x1C000AE34 (USBPORT_AcquireEpListLock.c)
 */

char __fastcall USBPORT_TxAcquireLock(__int64 a1, __int64 a2)
{
  char v4; // [rsp+38h] [rbp+10h] BYREF

  USBPORT_AcquireEpListLock(a1, &v4);
  if ( a2 )
    *(_DWORD *)(a2 + 296) = 1;
  return v4;
}
