/*
 * XREFs of USBPORT_iSetGlobalEndpointState @ 0x1C0006E3C
 * Callers:
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x1C0006CB0 (USBPORT_Core_iCancelPriorityTransfer.c)
 *     USBPORT_Core_iCompleteTransfer @ 0x1C0006E60 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C00118A0 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     USBPORTSVC_CompleteTransfer @ 0x1C0017450 (USBPORTSVC_CompleteTransfer.c)
 * Callees:
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C00118A0 (USBPORT_iSetGlobalEndpointStateTx.c)
 */

__int64 __fastcall USBPORT_iSetGlobalEndpointState(__int64 a1, __int64 a2, __int64 a3)
{
  return USBPORT_iSetGlobalEndpointStateTx(a1, a2, a3, 0LL, 0LL, 0LL);
}
