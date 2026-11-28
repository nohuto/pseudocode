/*
 * XREFs of UcxEndpointStateEntryFunc_CompletingPendingOperation4 @ 0x1C0016430
 * Callers:
 *     <none>
 * Callees:
 *     UsbDevice_PendingOperationCompleteByEndpoint @ 0x1C000906C (UsbDevice_PendingOperationCompleteByEndpoint.c)
 */

__int64 __fastcall UcxEndpointStateEntryFunc_CompletingPendingOperation4(__int64 a1)
{
  UsbDevice_PendingOperationCompleteByEndpoint(*(_QWORD *)(a1 + 72));
  return 3957522626LL;
}
