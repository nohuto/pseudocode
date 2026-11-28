/*
 * XREFs of USBPORT_iSetGlobalEndpointState @ 0x1C00079E0
 * Callers:
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x1C0007670 (USBPORT_Core_iCancelPriorityTransfer.c)
 *     USBPORT_Core_iCompleteTransfer @ 0x1C0007A04 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C0016AF0 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     USBPORTSVC_CompleteTransfer @ 0x1C0024300 (USBPORTSVC_CompleteTransfer.c)
 * Callees:
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C0016AF0 (USBPORT_iSetGlobalEndpointStateTx.c)
 */

__int64 __fastcall USBPORT_iSetGlobalEndpointState(__int64 a1, __int64 a2, __int64 a3)
{
  return USBPORT_iSetGlobalEndpointStateTx(a1, a2, a3, 0LL, 0LL, 0LL);
}
