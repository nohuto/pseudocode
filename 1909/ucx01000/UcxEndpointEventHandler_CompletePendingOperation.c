/*
 * XREFs of UcxEndpointEventHandler_CompletePendingOperation @ 0x1C0018B50
 * Callers:
 *     <none>
 * Callees:
 *     UsbDevice_PendingOperationCompleteByEndpoint @ 0x1C0009D78 (UsbDevice_PendingOperationCompleteByEndpoint.c)
 */

__int64 __fastcall UcxEndpointEventHandler_CompletePendingOperation(__int64 a1)
{
  UsbDevice_PendingOperationCompleteByEndpoint(*(_QWORD *)(a1 + 72));
  return 0LL;
}
