/*
 * XREFs of USBPORT_TxAcquireLock @ 0x1C000B220
 * Callers:
 *     USBPORT_ClosePipe @ 0x1C000604C (USBPORT_ClosePipe.c)
 *     USBPORT_AbortAllTransfers @ 0x1C0006654 (USBPORT_AbortAllTransfers.c)
 *     USBPORT_TxCsqCompleteCanceledIrp @ 0x1C0006B40 (USBPORT_TxCsqCompleteCanceledIrp.c)
 *     USBPORT_RhIntrEp_CompleteCanceled_TxqIrp @ 0x1C00075A0 (USBPORT_RhIntrEp_CompleteCanceled_TxqIrp.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x1C000FDD0 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C0010130 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_FlushCompletedAborts @ 0x1C00127A0 (USBPORT_Core_FlushCompletedAborts.c)
 *     USBPORT_Xdpc_Enable @ 0x1C001C2F8 (USBPORT_Xdpc_Enable.c)
 *     USBPORT_Xdpc_InitDpc @ 0x1C001CFD0 (USBPORT_Xdpc_InitDpc.c)
 *     USBPORT_Xdpc_Disable @ 0x1C0032A08 (USBPORT_Xdpc_Disable.c)
 *     USBPORT_Xdpc_Signal @ 0x1C0032AAC (USBPORT_Xdpc_Signal.c)
 *     USBPORT_AxCsqAcquireLock @ 0x1C0038060 (USBPORT_AxCsqAcquireLock.c)
 *     USBPORT_AxCsqCompleteCanceledIrp @ 0x1C00380E0 (USBPORT_AxCsqCompleteCanceledIrp.c)
 *     USBPORTSVC_Rh_Complete @ 0x1C003A6C0 (USBPORTSVC_Rh_Complete.c)
 *     USBPORT_ClearTtCommandCallback @ 0x1C003D8A0 (USBPORT_ClearTtCommandCallback.c)
 * Callees:
 *     USBPORT_AcquireEpListLock @ 0x1C000B254 (USBPORT_AcquireEpListLock.c)
 */

char __fastcall USBPORT_TxAcquireLock(__int64 a1, __int64 a2)
{
  char v4; // [rsp+38h] [rbp+10h] BYREF

  USBPORT_AcquireEpListLock(a1, &v4);
  if ( a2 )
    *(_DWORD *)(a2 + 296) = 1;
  return v4;
}
