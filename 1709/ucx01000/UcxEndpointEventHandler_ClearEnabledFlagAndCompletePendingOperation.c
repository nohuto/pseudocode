/*
 * XREFs of UcxEndpointEventHandler_ClearEnabledFlagAndCompletePendingOperation @ 0x1C00160D0
 * Callers:
 *     <none>
 * Callees:
 *     UsbDevice_PendingOperationCompleteByEndpoint @ 0x1C000906C (UsbDevice_PendingOperationCompleteByEndpoint.c)
 */

__int64 __fastcall UcxEndpointEventHandler_ClearEnabledFlagAndCompletePendingOperation(__int64 a1)
{
  *(_BYTE *)(a1 + 766) = 0;
  UsbDevice_PendingOperationCompleteByEndpoint(*(_QWORD *)(a1 + 72));
  return 0LL;
}
