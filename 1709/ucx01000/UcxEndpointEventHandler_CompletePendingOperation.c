/*
 * XREFs of UcxEndpointEventHandler_CompletePendingOperation @ 0x1C00160B0
 * Callers:
 *     <none>
 * Callees:
 *     UsbDevice_PendingOperationCompleteByEndpoint @ 0x1C000906C (UsbDevice_PendingOperationCompleteByEndpoint.c)
 */

__int64 __fastcall UcxEndpointEventHandler_CompletePendingOperation(__int64 a1)
{
  UsbDevice_PendingOperationCompleteByEndpoint(*(_QWORD *)(a1 + 72));
  return 0LL;
}
